#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564370_vtbl { FD_SLOTS_class_146564370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564370_vtbl) == 32, "");
#define FD_FIELDS_class_146564370 \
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
struct class_146564370 { union { struct class_146564370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564370 
#ifdef __cplusplus
struct class_146564370 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564370) == 312, "");

struct class_146564370;

extern const uint8_t g_146564370[];
extern uint64_t g_1499545c0;
extern uint8_t g_1499545c8[];
extern uint32_t g_1499545cc;
extern uint64_t g_1499545d0;
extern uint8_t g_1499545d8[];
extern uint8_t g_149954658[];
extern uint32_t g_14995465c;
extern uint64_t g_149954660;
extern uint8_t g_149954668[];
extern uint8_t g_1499546e8[];
extern uint32_t g_1499546ec;
extern uint64_t g_1499546f0;
extern uint8_t g_1499546f8[];

void sub_143f11d10(void);

#ifdef __cplusplus
}
#endif
