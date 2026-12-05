#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dd1f0_32 s_140051d40_34
#define s_1420dd1f0_33 s_140001440_32
#define s_1420dd1f0_35 s_140003730_35
#define s_1420dd1f0_36 s_140001440_34
#define s_1420dd1f0_37 s_140e5c600_42
#define s_1420dd1f0_38 s_140003730_35

#define FD_SLOTS_class_146620590 \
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
struct class_146620590_vtbl { FD_SLOTS_class_146620590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146620590_vtbl) == 88, "");
#define FD_FIELDS_class_146620590 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint16_t f0x1e_16; \
    uint8_t f0x20_8; \
    uint8_t f0x21_8; \
    uint8_t f0x22_8; \
    uint8_t _pad_0x23[5];
struct class_146620590 { union { struct class_146620590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146620590 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146620590) == 40, "");
struct s_1420dd1f0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420dd1f0_34) == 16, "");

struct class_146620590;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
