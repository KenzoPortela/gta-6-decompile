#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564460 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564460_vtbl { FD_SLOTS_class_146564460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564460_vtbl) == 32, "");
#define FD_FIELDS_class_146564460 \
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
struct class_146564460 { union { struct class_146564460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564460 
#ifdef __cplusplus
struct class_146564460 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564460) == 312, "");

struct class_146564460;

extern const uint8_t g_146564460[];
extern uint64_t g_149954f98;
extern uint8_t g_149954fa0[];
extern uint8_t g_149954fb0[];
extern uint8_t g_149955030[];
extern uint8_t g_149955040[];
extern uint8_t g_1499550c0[];
extern uint32_t g_1499550c4;
extern uint64_t g_1499550c8;
extern uint8_t g_1499550d0[];

void sub_143f11760(void);

#ifdef __cplusplus
}
#endif
