#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563910 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563910_vtbl { FD_SLOTS_class_146563910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563910_vtbl) == 32, "");
#define FD_FIELDS_class_146563910 \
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
struct class_146563910 { union { struct class_146563910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563910 
#ifdef __cplusplus
struct class_146563910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563910) == 312, "");

struct class_146563910;

extern const uint8_t g_146563910[];
extern uint64_t g_14994dcc0;
extern uint8_t g_14994dcc8[];
extern uint32_t g_14994dccc;
extern uint64_t g_14994dcd0;
extern uint8_t g_14994dcd8[];
extern uint8_t g_14994dd58[];
extern uint32_t g_14994dd5c;
extern uint64_t g_14994dd60;
extern uint8_t g_14994dd68[];
extern uint8_t g_14994dde8[];
extern uint32_t g_14994ddec;
extern uint64_t g_14994ddf0;
extern uint8_t g_14994ddf8[];

void sub_143f16b30(void);

#ifdef __cplusplus
}
#endif
