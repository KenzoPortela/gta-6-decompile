#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456eadc0_1 s_1400016d0_33
#define s_1456eae40_33 s_1408928b0_32
#define s_1456eae40_34 s_1456eadc0_32
#define s_1456eadc0_33 s_1400019e0_34
#define s_1456eae40_32 s_1403c8ad0_41
#define s_141a48750_1 s_1400016d0_33

#define FD_SLOTS_class_146683090 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_146683090_vtbl { FD_SLOTS_class_146683090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146683090_vtbl) == 152, "");
#define FD_FIELDS_class_146683090 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8;
struct class_146683090 { union { struct class_146683090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146683090 
#ifdef __cplusplus
struct class_146683090 * vf0(uint32_t a2); void sub_1456eae40(struct s_1400016d0_33 *a2); void vf11(void *a2); void vf12(struct s_1400016d0_33 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146683090) == 25, "");
struct s_1456eadc0_32 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[24];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456eadc0_32) == 248, "");
#define s_1456eae40_0 class_146683090

struct class_146683090;
struct s_1400016d0_33;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
