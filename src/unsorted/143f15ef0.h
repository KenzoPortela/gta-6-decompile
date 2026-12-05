#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563af0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563af0_vtbl { FD_SLOTS_class_146563af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563af0_vtbl) == 32, "");
#define FD_FIELDS_class_146563af0 \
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
struct class_146563af0 { union { struct class_146563af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563af0 
#ifdef __cplusplus
struct class_146563af0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563af0) == 312, "");

struct class_146563af0;

extern const uint8_t g_146563af0[];
extern uint64_t g_14994f070;
extern uint8_t g_14994f078[];
extern uint32_t g_14994f07c;
extern uint64_t g_14994f080;
extern uint8_t g_14994f088[];
extern uint8_t g_14994f108[];
extern uint32_t g_14994f10c;
extern uint64_t g_14994f110;
extern uint8_t g_14994f118[];
extern uint8_t g_14994f198[];
extern uint32_t g_14994f19c;
extern uint64_t g_14994f1a0;
extern uint8_t g_14994f1a8[];

void sub_143f15ef0(void);

#ifdef __cplusplus
}
#endif
