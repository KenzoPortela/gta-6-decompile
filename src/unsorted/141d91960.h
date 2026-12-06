#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d91960_1 s_1412d0c90_1
#define s_141d91960_32 s_14017f470_34
#define s_141d91960_34 s_14001b020_1
#define s_141d91a70_0 s_140004ce0_1
#define s_141d91ab0_0 s_1410d5b60_33
#define s_141d91ab0_2 s_140123730_33
#define s_1412d0c90_1 s_140123730_33

#define FD_SLOTS_class_1463aa7a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463aa7a0_vtbl { FD_SLOTS_class_1463aa7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa7a0_vtbl) == 32, "");
#define FD_FIELDS_class_1463aa7a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1463aa7a0 { union { struct class_1463aa7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa7a0 
#ifdef __cplusplus
struct class_1463aa7a0 * vf2(); void vf1(struct s_140123730_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa7a0) == 24, "");
struct s_141d91960_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d91960_33) == 10, "");
struct s_141d91a70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d91a70_32) == 24, "");

struct class_1463aa7a0;
struct s_140123730_33;
struct s_140004ce0_1;
struct s_1410d5b60_33;
struct s_140123730_33;

void *sub_141d91a70(struct s_141d91a70_0 *a1, uint32_t a2);
void sub_141d91ab0(struct s_141d91ab0_0 *a1, int32_t a2, struct s_141d91ab0_2 *a3);

#ifdef __cplusplus
}
#endif
