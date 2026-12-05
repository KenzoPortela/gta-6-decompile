#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564a50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564a50_vtbl { FD_SLOTS_class_146564a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564a50_vtbl) == 32, "");
#define FD_FIELDS_class_146564a50 \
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
struct class_146564a50 { union { struct class_146564a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564a50 
#ifdef __cplusplus
struct class_146564a50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564a50) == 312, "");

struct class_146564a50;

extern const uint8_t g_146564a50[];
extern uint64_t g_149958aa8;
extern uint8_t g_149958ab0[];
extern uint32_t g_149958ab4;
extern uint64_t g_149958ab8;
extern uint8_t g_149958ac0[];
extern uint8_t g_149958b40[];
extern uint32_t g_149958b44;
extern uint64_t g_149958b48;
extern uint8_t g_149958b50[];
extern uint8_t g_149958bd0[];
extern uint32_t g_149958bd4;
extern uint64_t g_149958bd8;
extern uint8_t g_149958be0[];

void sub_143f0f4c0(void);

#ifdef __cplusplus
}
#endif
