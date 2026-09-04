## Controller-
Initalization:
    `Controller(version, serial_output)`
    version- Uses type: string
    serial_output- Uses type: HardwareSerial

Values:
    **All values are privatized**
    Must initiate all components inside of the _Controller.cpp_ file
    - String _version
    - HardwareSerial& _serialcomm
    - MasterSwitch _MsSwitch
    - std::vector<Scale> _Scales
    - std::vector<Motor> _Motors

Methods:
    `myController.init()`
    Returns type: void
    Used in main initalization sequence to setup the controller
    `myController.update()`
    Returns type: void
    Used in main loop to update certain processes

### Load Cell-
Initialization:
    `Scale(DTpin, SCKpin, Scale_Offset)`
    DTpin- Uses type: int
    SCKpin- Uses type: int
    Scale_Offset- Uses type: float

Values:
    **All values are privatized**
    - _DTpin

Methods:
    `myScale.setup()`
    Returns type: void
    Used once is controller startup sequence to initalize itself and flush data
    `myScale.read(readings)`
    Readings- Uses type: int
    Returns type: float
    Used to get the value in grams of scale

### Master Switch-
Initilaization:
    `MsSwitch(Pin)`
    Pin- Uses type: int

Values:
    **All values are privatized**

Methods:
    `myMsSwitch.init()`
    Returns type: void
    Used once to set pinmode in initalization
    `myMsSwitch.state()`
    Returns type: bool
    Used to get the on/off state of the main switch

### Motor- 
Initalization:
    `Motor(Pin)`
    Pin- Uses type: int

Values:
    **All values are privatized**

Methods:
    `myMotor.setup()`
    Returns type: void
    Used once in startup sequence to set pinmode
    `myMotor.set(speed)`
    speed- Uses type: float
    Returns type: void
    Sets the motor speed to range of [0.0f->255)
