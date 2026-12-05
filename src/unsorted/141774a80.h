#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141774a80_2 s_1400016d0_33
#define s_141774fe0_32 s_1400016d0_33
#define s_141774f00_33 s_1403e5690_33
#define s_141774f00_34 s_14001a900_33
#define s_141774fe0_33 s_14003eee0_32
#define s_141774fe0_34 s_140001550_33
#define s_141774fe0_35 s_140001550_33

#define FD_SLOTS_class_146186500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146186500_vtbl { FD_SLOTS_class_146186500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146186500_vtbl) == 32, "");
#define FD_FIELDS_class_146186500 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t _pad_0x4a[2]; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint16_t f0x48_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[60]; \
            uint32_t f0x44_32; \
        }; \
    };
struct class_146186500 { union { struct class_146186500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146186500 
#ifdef __cplusplus
struct class_146186500 * ctor_2(); struct class_146186500 * vf0(uint32_t a2); void ctor(); void sub_141774f00(); void sub_141774fe0(); void vf3(struct s_141774a80_1 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146186500) == 81, "");
struct s_141774a80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774a80_1) == 58, "");
struct s_141774a80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774a80_32) == 16, "");
struct s_141774a80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774a80_33) == 16, "");
struct s_141774f00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[41];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141774f00_32) == 58, "");
#define s_141774f00_0 class_146186500
#define s_141774fe0_0 class_146186500
#define s_141774a80_34 class_146628a10
#define s_141774a80_35 class_146628a10

struct class_146186500;
struct class_14659e650;
struct s_141774a80_1;
struct s_1400016d0_33;

extern uint64_t g_146c5c3a0;
extern uint64_t g_146c5c5a8;
extern uint64_t g_14999e9a8;

struct class_14659e650 *class_14655cc70__vf1(void);

#ifdef __cplusplus
}
#endif
