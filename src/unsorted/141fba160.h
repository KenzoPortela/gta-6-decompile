#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146309160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146309160_vtbl { FD_SLOTS_class_146309160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309160_vtbl) == 64, "");
#define FD_FIELDS_class_146309160 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_146309160 { union { struct class_146309160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309160 
#ifdef __cplusplus
int32_t vf4(struct s_142994740_1 *a2); int32_t vf5(); int32_t vf6(struct s_140003340_34 *a2); struct class_14630aae0 * vf0(uint32_t a2); uint64_t vf7(int32_t a2); void vf1(struct s_140003340_34 *a2, uint32_t a3); void vf2(struct s_1400189b0_35 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309160) == 80, "");

struct class_146309160;


#ifdef __cplusplus
}
#endif
