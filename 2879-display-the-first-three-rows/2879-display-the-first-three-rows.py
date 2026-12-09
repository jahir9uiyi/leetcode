import pandas as pd

def selectFirstRows(emp: pd.DataFrame) -> pd.DataFrame:
    return emp.iolic[:3]