from openpyxl import Workbook
from openpyxl.styles import Font, PatternFill

wb=Workbook()
ws=wb.active
ws.title="Habit Tracker"
headers=["Date","Habit 1","Habit 2","Habit 3","Habit 4","Habit 5","Daily Score","Notes"]
for c,h in enumerate(headers,1):
    cell=ws.cell(row=1,column=c,value=h)
    cell.font=Font(bold=True)
    cell.fill=PatternFill(fill_type="solid", fgColor="D9EAD3")
for r in range(2,33):
    ws[f"G{r}"]=f"=COUNTIF(B{r}:F{r},\"✓\")"
sumws=wb.create_sheet("Summary")
sumws["A1"]="Replace Habit 1-5 with your own habits."
path="/mnt/data/Customizable_Habit_Tracker_Template.xlsx"
wb.save(path)
print(path)