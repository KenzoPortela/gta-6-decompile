#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563380 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563380_vtbl { FD_SLOTS_class_146563380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563380_vtbl) == 32, "");
#define FD_FIELDS_class_146563380 \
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
struct class_146563380 { union { struct class_146563380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563380 
#ifdef __cplusplus
struct class_146563380 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563380) == 312, "");

struct class_146563380;

extern const uint8_t g_146563380[];
extern uint64_t g_14994a4f8;
extern uint8_t g_14994a500[];
extern uint32_t g_14994a504;
extern uint64_t g_14994a508;
extern uint8_t g_14994a510[];
extern uint8_t g_14994a590[];
extern uint32_t g_14994a594;
extern uint64_t g_14994a598;
extern uint8_t g_14994a5a0[];
extern uint8_t g_14994a620[];
extern uint32_t g_14994a624;
extern uint64_t g_14994a628;
extern uint8_t g_14994a630[];

void sub_143f18d40(void);

#ifdef __cplusplus
}
#endif
