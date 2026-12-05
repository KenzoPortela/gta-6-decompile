#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566860 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566860_vtbl { FD_SLOTS_class_146566860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566860_vtbl) == 32, "");
#define FD_FIELDS_class_146566860 \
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
struct class_146566860 { union { struct class_146566860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566860 
#ifdef __cplusplus
struct class_146566860 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566860) == 312, "");

struct class_146566860;

extern const uint8_t g_146566860[];
extern uint64_t g_14996f398;
extern uint8_t g_14996f3a0[];
extern uint32_t g_14996f3a4;
extern uint64_t g_14996f3a8;
extern uint8_t g_14996f3b0[];
extern uint8_t g_14996f430[];
extern uint32_t g_14996f434;
extern uint64_t g_14996f438;
extern uint8_t g_14996f440[];
extern uint8_t g_14996f4c0[];
extern uint32_t g_14996f4c4;
extern uint64_t g_14996f4c8;
extern uint8_t g_14996f4d0[];

void sub_143f01090(void);

#ifdef __cplusplus
}
#endif
