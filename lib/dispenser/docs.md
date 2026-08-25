### Load Cell-
Initialization:
    `Scale(DTpin, SCKpin, Scale_Offset)`

Values:
    **All values are privatized**

Methods:
    `myScale.setup()`
    Returns type: Void
    Used once is controller startup sequence to initalize itself and flush data
    `myScale.read(readings)`
    Readings- Uses type: int
    Returns type: float
    Used to get the value in grams of scale


