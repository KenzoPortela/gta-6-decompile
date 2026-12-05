#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420458e0_32 s_1400016d0_33
#define s_1420458e0_33 s_1400016d0_33
#define s_1420458e0_34 s_140007210_32
#define s_1420458e0_36 s_140007340_32

#define FD_SLOTS_class_1464fa670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464fa670_vtbl { FD_SLOTS_class_1464fa670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fa670_vtbl) == 88, "");
#define FD_FIELDS_class_1464fa670 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464fa670 { union { struct class_1464fa670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fa670 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fa670) == 24, "");
struct s_1420458e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420458e0_35) == 92, "");

struct class_1464fa670;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
