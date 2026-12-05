#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563800_vtbl { FD_SLOTS_class_146563800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563800_vtbl) == 32, "");
#define FD_FIELDS_class_146563800 \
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
struct class_146563800 { union { struct class_146563800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563800 
#ifdef __cplusplus
struct class_146563800 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563800) == 312, "");

struct class_146563800;

extern const uint8_t g_146563800[];
extern uint64_t g_14994d2e8;
extern uint8_t g_14994d2f0[];
extern uint32_t g_14994d2f4;
extern uint64_t g_14994d2f8;
extern uint8_t g_14994d300[];
extern uint8_t g_14994d380[];
extern uint32_t g_14994d384;
extern uint64_t g_14994d388;
extern uint8_t g_14994d390[];
extern uint8_t g_14994d410[];
extern uint32_t g_14994d414;
extern uint64_t g_14994d418;
extern uint8_t g_14994d420[];

void sub_143f170a0(void);

#ifdef __cplusplus
}
#endif
