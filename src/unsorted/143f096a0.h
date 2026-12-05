#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565820 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565820_vtbl { FD_SLOTS_class_146565820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565820_vtbl) == 32, "");
#define FD_FIELDS_class_146565820 \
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
struct class_146565820 { union { struct class_146565820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565820 
#ifdef __cplusplus
struct class_146565820 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565820) == 312, "");

struct class_146565820;

extern const uint8_t g_146565820[];
extern uint64_t g_149961e50;
extern uint8_t g_149961e58[];
extern uint32_t g_149961e5c;
extern uint64_t g_149961e60;
extern uint8_t g_149961e68[];
extern uint8_t g_149961ee8[];
extern uint32_t g_149961eec;
extern uint64_t g_149961ef0;
extern uint8_t g_149961ef8[];
extern uint8_t g_149961f78[];
extern uint32_t g_149961f7c;
extern uint64_t g_149961f80;
extern uint8_t g_149961f88[];

void sub_143f096a0(void);

#ifdef __cplusplus
}
#endif
