#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562320 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562320_vtbl { FD_SLOTS_class_146562320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562320_vtbl) == 32, "");
#define FD_FIELDS_class_146562320 \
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
struct class_146562320 { union { struct class_146562320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562320 
#ifdef __cplusplus
struct class_146562320 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562320) == 312, "");

struct class_146562320;

extern const uint8_t g_146562320[];
extern uint64_t g_149940430;
extern uint8_t g_149940438[];
extern uint32_t g_14994043c;
extern uint64_t g_149940440;
extern uint8_t g_149940448[];
extern uint8_t g_1499404c8[];
extern uint32_t g_1499404cc;
extern uint64_t g_1499404d0;
extern uint8_t g_1499404d8[];
extern uint8_t g_149940558[];
extern uint32_t g_14994055c;
extern uint64_t g_149940560;
extern uint8_t g_149940568[];

void sub_143f200b0(void);

#ifdef __cplusplus
}
#endif
