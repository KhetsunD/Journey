def summarize_statement():
    try:
        with open('categories.txt')as f:
            categories = f.readlines()
    except FileNotFoundError:
        cat_map = {}
    with open("statements.txt") as r:
        statements = r.readlines()
    cat_map = {}
    if 'categories' in locals():
        for line in categories:
            line = line.strip()
            if not line or line.startswith("#"):
                continue
            if "," in line:
                key,var=line.split(",",1)
                cat_map[key.strip().lower()]=var.strip()
    
    skip=0
    totals={}
    spent=0

    for line in statements:
        line = line.strip()

        if not line or line.startswith("#"):
            skip+=1
            continue
        
        parts=[p.strip() for p in line.split(";")]
        if len(parts)<3:
            skip +=1
            continue

        data, sell, amnt= parts[:3]
        user=parts[3].strip().lower() if len(parts)>3 else None
        amnt=amnt.replace("Rs","").replace(" ", "").replace(",","")
        sign=-1 if"-"in amnt else 1
        amnt=amnt.replace("-","").replace("+","")

        try:
            amount=float(amnt)*sign
        except:
            skip +=1
            continue

        if user:
            category=user
        else:
            sell1=sell.lower()
            best=None
            for key in cat_map:
                if key in sell1:
                    if best is None or len(key)>len(best):
                        best=key
            category=cat_map[best] if best else "uncategorized"

        if amount<0:
            spent-=amount
        
        totals[category]=totals.get(category,0)-amount

    top = sorted(totals.items(),key=lambda x: -x[1])[:3]
    print("Top categories by spend:")
    count=1
    for cat,amt in top:
        print(f"{count}){cat}:Rs{int(amt+0.9999)}")
        count+=1
    
    if spent>62000:
        print("Advisory: Slow down")
    else:
        print("Advisory: On track")
    
    print(f"Skipped lines: {skip}")

