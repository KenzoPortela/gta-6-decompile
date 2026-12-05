#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efcc60_37 s_1400598b0_0
#define s_142efdb60_38 s_1400598b0_0
#define s_142efcc60_32 s_140314900_1
#define s_142efcc60_33 s_140314900_1
#define s_142efcc60_34 s_140314900_37
#define s_142efcc60_35 s_140055dd0_32
#define s_142efcc60_36 s_1400095e0_35
#define s_142efcc60_40 s_140001830_35
#define s_142efcc60_41 s_140150ab0_32
#define s_142efcc60_42 s_140150ab0_32
#define s_142efcc60_43 s_140014c60_34
#define s_142efcc60_47 s_140001830_35
#define s_142efcc60_48 s_140150ab0_32
#define s_142efcc60_49 s_140150ab0_32
#define s_142efcc60_50 s_140014c60_34
#define s_142efdb60_32 s_14003d350_33
#define s_142efdb60_34 s_1400095e0_35
#define s_142efdb60_35 s_140055dd0_32
#define s_142efdb60_36 s_140121f20_32
#define s_142efdb60_37 s_140244da0_34
#define s_142efe6e0_0 s_140003fc0_0
#define s_142efe6e0_32 s_140003fc0_0

#define FD_SLOTS_class_1463a1db8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463a1db8_vtbl { FD_SLOTS_class_1463a1db8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1db8_vtbl) == 16, "");
#define FD_FIELDS_class_1463a1db8 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_1463a1db8 { union { struct class_1463a1db8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1db8 
#ifdef __cplusplus
struct class_1463a1db8 * ctor(); struct class_1463a1db8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1db8) == 48, "");
struct s_142efcc60_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efcc60_38) == 32, "");
struct s_142efcc60_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efcc60_39) == 41, "");
struct s_142efcc60_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efcc60_44) == 24, "");
struct s_142efcc60_45 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efcc60_45) == 32, "");
struct s_142efcc60_46 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efcc60_46) == 41, "");
struct s_142efcc60_51 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efcc60_51) == 24, "");
struct s_142efdb60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efdb60_33) == 40, "");
struct s_142efe530_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efe530_0) == 80, "");

struct class_1463a1db8;
struct class_1463a1f60;
struct class_14659e650;
struct s_142efe530_0;
struct s_140003fc0_0;

extern const uint8_t g_1463a1f60[];
extern uint64_t g_146a67638;
extern uint32_t g_149e25044;
extern uint32_t g_149e25084;
extern uint32_t g_149e25090;
extern uint32_t g_149e25094;
extern uint64_t g_149e25098;
extern uint32_t g_149e250b0;
extern uint32_t g_149e25450;
extern uint32_t g_149e25454;
extern uint64_t g_149e25458;

void sub_142efdb60(void);
void sub_142efe530(struct s_142efe530_0 *a1);
struct s_142efe6e0_0 *sub_142efe6e0(struct s_142efe6e0_0 *a1);
struct class_14659e650 *class_1463a1db8__vf1(void);

#ifdef __cplusplus
}
#endif
