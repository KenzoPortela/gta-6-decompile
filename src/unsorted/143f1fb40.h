#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562410 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562410_vtbl { FD_SLOTS_class_146562410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562410_vtbl) == 32, "");
#define FD_FIELDS_class_146562410 \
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
struct class_146562410 { union { struct class_146562410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562410 
#ifdef __cplusplus
struct class_146562410 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562410) == 312, "");

struct class_146562410;

extern const uint8_t g_146562410[];
extern uint64_t g_149940e08;
extern uint8_t g_149940e10[];
extern uint32_t g_149940e14;
extern uint64_t g_149940e18;
extern uint8_t g_149940e20[];
extern uint8_t g_149940ea0[];
extern uint32_t g_149940ea4;
extern uint64_t g_149940ea8;
extern uint8_t g_149940eb0[];
extern uint8_t g_149940f30[];
extern uint32_t g_149940f34;
extern uint64_t g_149940f38;
extern uint8_t g_149940f40[];

void sub_143f1fb40(void);

#ifdef __cplusplus
}
#endif
