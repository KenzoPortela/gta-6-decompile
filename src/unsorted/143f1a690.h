#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562fd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562fd0_vtbl { FD_SLOTS_class_146562fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562fd0_vtbl) == 32, "");
#define FD_FIELDS_class_146562fd0 \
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
struct class_146562fd0 { union { struct class_146562fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562fd0 
#ifdef __cplusplus
struct class_146562fd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562fd0) == 312, "");

struct class_146562fd0;

extern const uint8_t g_146562fd0[];
extern uint64_t g_1499480e0;
extern uint8_t g_1499480e8[];
extern uint32_t g_1499480ec;
extern uint64_t g_1499480f0;
extern uint8_t g_1499480f8[];
extern uint8_t g_149948178[];
extern uint32_t g_14994817c;
extern uint64_t g_149948180;
extern uint8_t g_149948188[];
extern uint8_t g_149948208[];
extern uint32_t g_14994820c;
extern uint64_t g_149948210;
extern uint8_t g_149948218[];

void sub_143f1a690(void);

#ifdef __cplusplus
}
#endif
