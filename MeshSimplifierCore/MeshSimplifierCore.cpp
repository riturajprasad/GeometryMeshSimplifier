#include <iostream>
#include <STEPControl_Reader.hxx>
#include <TopoDS_Shape.hxx>

int main()
{
    STEPControl_Reader reader;
    IFSelect_ReturnStatus status =
        reader.ReadFile("test.step");

    if (status != IFSelect_RetDone)
    {
        std::cout << "Failed to load STEP file\n";
        return 1;
    }

    reader.TransferRoots();
    TopoDS_Shape shape = reader.OneShape();

    std::cout << "STEP file loaded successfully\n";
    return 0;
}
