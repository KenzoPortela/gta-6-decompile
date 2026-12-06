#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2c210_1 s_1400016d0_33
#define s_141d2c210_2 s_1402da0c0_46
#define s_141d2c210_3 s_1401d36d0_35
#define s_141d2c210_32 s_14004a9e0_33
#define s_141d2c210_33 s_140019090_34
#define s_141d2c210_34 s_141d2c210_0
#define s_141d2c210_36 s_1400189b0_35

#define FD_SLOTS_class_1466e1730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466e1730_vtbl { FD_SLOTS_class_1466e1730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1730_vtbl) == 40, "");
#define FD_FIELDS_class_1466e1730 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466e1730 { union { struct class_1466e1730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1730 
#ifdef __cplusplus
struct class_1466dfd90 * vf1(); void vf3(void *a2); void vf3(void *a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1730) == 24, "");
struct s_141d2c210_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2c210_0) == 96, "");
struct s_141d2c210_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2c210_35) == 32, "");

struct s_141d2c210_0;
struct s_1400016d0_33;
struct s_1402da0c0_46;
struct s_1401d36d0_35;

int8_t sub_141d2c210(struct s_141d2c210_0 *a1, struct s_141d2c210_1 *a2, struct s_141d2c210_2 *a3, struct s_141d2c210_3 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
