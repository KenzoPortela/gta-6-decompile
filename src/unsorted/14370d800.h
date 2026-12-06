#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464fe030 \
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
    fn_t vf11;
struct class_1464fe030_vtbl { FD_SLOTS_class_1464fe030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe030_vtbl) == 96, "");
#define FD_FIELDS_class_1464fe030 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1464fe030 { union { struct class_1464fe030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fe030 
#ifdef __cplusplus
int8_t vf11(uint64_t a2, struct s_14370d8a0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe030) == 40, "");

struct class_1464fe030;

extern const uint8_t g_1464fe030[];

struct class_1464fe030 *sub_14370d800(void);
void sub_14370d840(uint64_t a1, struct class_1464fe030 *a2);

#ifdef __cplusplus
}
#endif
