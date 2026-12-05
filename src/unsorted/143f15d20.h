#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563b40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563b40_vtbl { FD_SLOTS_class_146563b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563b40_vtbl) == 32, "");
#define FD_FIELDS_class_146563b40 \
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
struct class_146563b40 { union { struct class_146563b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563b40 
#ifdef __cplusplus
struct class_146563b40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563b40) == 312, "");

struct class_146563b40;

extern const uint8_t g_146563b40[];
extern uint64_t g_14994f3b8;
extern uint8_t g_14994f3c0[];
extern uint32_t g_14994f3c4;
extern uint64_t g_14994f3c8;
extern uint8_t g_14994f3d0[];
extern uint8_t g_14994f450[];
extern uint32_t g_14994f454;
extern uint64_t g_14994f458;
extern uint8_t g_14994f460[];
extern uint8_t g_14994f4e0[];
extern uint32_t g_14994f4e4;
extern uint64_t g_14994f4e8;
extern uint8_t g_14994f4f0[];

void sub_143f15d20(void);

#ifdef __cplusplus
}
#endif
