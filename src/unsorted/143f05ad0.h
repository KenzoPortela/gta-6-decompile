#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565f60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565f60_vtbl { FD_SLOTS_class_146565f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565f60_vtbl) == 32, "");
#define FD_FIELDS_class_146565f60 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146565f60 { union { struct class_146565f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565f60 
#ifdef __cplusplus
struct class_146565f60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565f60) == 312, "");

struct class_146565f60;

extern const uint8_t g_146565f60[];
extern uint64_t g_149967d78;
extern uint8_t g_149967d80[];
extern uint32_t g_149967d84;
extern uint64_t g_149967d88;
extern uint8_t g_149967d90[];
extern uint8_t g_149967e10[];
extern uint32_t g_149967e14;
extern uint64_t g_149967e18;
extern uint8_t g_149967e20[];
extern uint8_t g_149967ea0[];
extern uint32_t g_149967ea4;
extern uint64_t g_149967ea8;
extern uint8_t g_149967eb0[];

void sub_143f05ad0(void);

#ifdef __cplusplus
}
#endif
