#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566760 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566760_vtbl { FD_SLOTS_class_146566760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566760_vtbl) == 32, "");
#define FD_FIELDS_class_146566760 \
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
struct class_146566760 { union { struct class_146566760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566760 
#ifdef __cplusplus
struct class_146566760 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566760) == 312, "");

struct class_146566760;

extern const uint8_t g_146566760[];
extern uint64_t g_14996e678;
extern uint8_t g_14996e680[];
extern uint32_t g_14996e684;
extern uint64_t g_14996e688;
extern uint8_t g_14996e690[];
extern uint8_t g_14996e710[];
extern uint32_t g_14996e714;
extern uint64_t g_14996e718;
extern uint8_t g_14996e720[];
extern uint8_t g_14996e7a0[];
extern uint32_t g_14996e7a4;
extern uint64_t g_14996e7a8;
extern uint8_t g_14996e7b0[];

void sub_143f018d0(void);

#ifdef __cplusplus
}
#endif
