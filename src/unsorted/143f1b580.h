#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562db0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562db0_vtbl { FD_SLOTS_class_146562db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562db0_vtbl) == 32, "");
#define FD_FIELDS_class_146562db0 \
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
struct class_146562db0 { union { struct class_146562db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562db0 
#ifdef __cplusplus
struct class_146562db0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562db0) == 312, "");

struct class_146562db0;

extern const uint8_t g_146562db0[];
extern uint64_t g_149946d30;
extern uint8_t g_149946d38[];
extern uint32_t g_149946d3c;
extern uint64_t g_149946d40;
extern uint8_t g_149946d48[];
extern uint8_t g_149946dc8[];
extern uint32_t g_149946dcc;
extern uint64_t g_149946dd0;
extern uint8_t g_149946dd8[];
extern uint8_t g_149946e58[];
extern uint32_t g_149946e5c;
extern uint64_t g_149946e60;
extern uint8_t g_149946e68[];

void sub_143f1b580(void);

#ifdef __cplusplus
}
#endif
