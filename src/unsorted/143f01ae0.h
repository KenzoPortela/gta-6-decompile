#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566720 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566720_vtbl { FD_SLOTS_class_146566720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566720_vtbl) == 32, "");
#define FD_FIELDS_class_146566720 \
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
struct class_146566720 { union { struct class_146566720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566720 
#ifdef __cplusplus
struct class_146566720 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566720) == 312, "");

struct class_146566720;

extern const uint8_t g_146566720[];
extern uint64_t g_14996e330;
extern uint8_t g_14996e338[];
extern uint32_t g_14996e33c;
extern uint64_t g_14996e340;
extern uint8_t g_14996e348[];
extern uint8_t g_14996e3c8[];
extern uint32_t g_14996e3cc;
extern uint64_t g_14996e3d0;
extern uint8_t g_14996e3d8[];
extern uint8_t g_14996e458[];
extern uint32_t g_14996e45c;
extern uint64_t g_14996e460;
extern uint8_t g_14996e468[];

void sub_143f01ae0(void);

#ifdef __cplusplus
}
#endif
