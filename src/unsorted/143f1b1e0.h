#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562e50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562e50_vtbl { FD_SLOTS_class_146562e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562e50_vtbl) == 32, "");
#define FD_FIELDS_class_146562e50 \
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
struct class_146562e50 { union { struct class_146562e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562e50 
#ifdef __cplusplus
struct class_146562e50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562e50) == 312, "");

struct class_146562e50;

extern const uint8_t g_146562e50[];
extern uint64_t g_1499473c0;
extern uint8_t g_1499473c8[];
extern uint32_t g_1499473cc;
extern uint64_t g_1499473d0;
extern uint8_t g_1499473d8[];
extern uint8_t g_149947458[];
extern uint32_t g_14994745c;
extern uint64_t g_149947460;
extern uint8_t g_149947468[];
extern uint8_t g_1499474e8[];
extern uint32_t g_1499474ec;
extern uint64_t g_1499474f0;
extern uint8_t g_1499474f8[];

void sub_143f1b1e0(void);

#ifdef __cplusplus
}
#endif
