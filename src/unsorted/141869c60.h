#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141869c90_32 s_140007210_32
#define s_141869c90_33 s_14006bc20_32

#define FD_SLOTS_class_146679ff0 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12;
struct class_146679ff0_vtbl { FD_SLOTS_class_146679ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146679ff0_vtbl) == 104, "");
#define FD_FIELDS_class_146679ff0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146679ff0 { union { struct class_146679ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146679ff0 
#ifdef __cplusplus
struct class_146679ff0 * deleting_dtor(uint32_t a2, uint64_t a3, uint128_t a4); void dtor(uint64_t a2, uint64_t a3, uint128_t a4); void sub_144799830(struct s_144799830_1 *a2, struct s_1402529b0_3 *a3, struct s_144799830_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7); void vf5(struct s_141a6c890_1 *a2, uint64_t a3, struct s_1402529b0_3 *a4, uint64_t a5); void vf6(struct s_1402529b0_3 *a2, struct s_144799830_3 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146679ff0) == 24, "");

struct class_146679ff0;

extern const uint8_t g_146679ff0[];


#ifdef __cplusplus
}
#endif
