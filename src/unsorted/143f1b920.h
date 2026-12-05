#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562d10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562d10_vtbl { FD_SLOTS_class_146562d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562d10_vtbl) == 32, "");
#define FD_FIELDS_class_146562d10 \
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
struct class_146562d10 { union { struct class_146562d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562d10 
#ifdef __cplusplus
struct class_146562d10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562d10) == 312, "");

struct class_146562d10;

extern const uint8_t g_146562d10[];
extern uint64_t g_1499466a0;
extern uint8_t g_1499466a8[];
extern uint32_t g_1499466ac;
extern uint64_t g_1499466b0;
extern uint8_t g_1499466b8[];
extern uint8_t g_149946738[];
extern uint32_t g_14994673c;
extern uint64_t g_149946740;
extern uint8_t g_149946748[];
extern uint8_t g_1499467c8[];
extern uint32_t g_1499467cc;
extern uint64_t g_1499467d0;
extern uint8_t g_1499467d8[];

void sub_143f1b920(void);

#ifdef __cplusplus
}
#endif
