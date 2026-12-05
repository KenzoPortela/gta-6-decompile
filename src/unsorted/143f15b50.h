#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563b90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563b90_vtbl { FD_SLOTS_class_146563b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563b90_vtbl) == 32, "");
#define FD_FIELDS_class_146563b90 \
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
struct class_146563b90 { union { struct class_146563b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563b90 
#ifdef __cplusplus
struct class_146563b90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563b90) == 312, "");

struct class_146563b90;

extern const uint8_t g_146563b90[];
extern uint64_t g_14994f700;
extern uint8_t g_14994f708[];
extern uint32_t g_14994f70c;
extern uint64_t g_14994f710;
extern uint8_t g_14994f718[];
extern uint8_t g_14994f798[];
extern uint32_t g_14994f79c;
extern uint64_t g_14994f7a0;
extern uint8_t g_14994f7a8[];
extern uint8_t g_14994f828[];
extern uint32_t g_14994f82c;
extern uint64_t g_14994f830;
extern uint8_t g_14994f838[];

void sub_143f15b50(void);

#ifdef __cplusplus
}
#endif
