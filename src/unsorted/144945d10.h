#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144945e10_32 s_140004ce0_1

#define FD_SLOTS_class_146698240 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146698240_vtbl { FD_SLOTS_class_146698240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698240_vtbl) == 32, "");
#define FD_SLOTS_class_146698360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146698360_vtbl { FD_SLOTS_class_146698360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698360_vtbl) == 24, "");
#define FD_FIELDS_class_146698240 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[36]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146698240 { union { struct class_146698240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698240 
#ifdef __cplusplus
struct class_146698240 * ctor(); struct class_146698240 * deleting_dtor(uint32_t a2); struct class_146698360 * vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698240) == 56, "");
#define FD_FIELDS_class_146698360 \
    union { uint64_t f0x8_64; struct class_146698240 *f0x8_p; }; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[3]; \
    uint8_t f0x27_8;
struct class_146698360 { union { struct class_146698360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698360 
#ifdef __cplusplus
struct class_146698360 * ctor(struct class_146698240 *a2); struct class_146698360 * deleting_dtor(uint32_t a2); void * vf1(void *a2, uint64_t a3, uint32_t a4); void vf2(uint64_t a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698360) == 40, "");
struct s_144945e10_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144945e10_33) == 24, "");
struct s_144945e10_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144945e10_34) == 24, "");
struct s_144945e10_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144945e10_35) == 24, "");
struct s_144946030_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144946030_32) == 24, "");
struct s_1449460e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449460e0_32) == 24, "");
struct s_144946140_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144946140_32) == 24, "");
#define s_144945e10_1 class_146698240

struct class_14659e650;
struct class_146698240;
struct class_146698360;

extern const uint8_t g_146698240[];
extern const uint8_t g_146698360[];
extern uint64_t g_146db6b80;

struct class_146698240 *sub_144945d10(void);
void sub_144945d40(uint64_t a1, struct class_146698240 *a2);
struct class_14659e650 *class_146698240__vf3(void);

#ifdef __cplusplus
}
#endif
