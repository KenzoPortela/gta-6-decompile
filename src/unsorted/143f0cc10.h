#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565160 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565160_vtbl { FD_SLOTS_class_146565160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565160_vtbl) == 32, "");
#define FD_FIELDS_class_146565160 \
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
struct class_146565160 { union { struct class_146565160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565160 
#ifdef __cplusplus
struct class_146565160 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565160) == 312, "");

struct class_146565160;

extern const uint8_t g_146565160[];
extern uint64_t g_14995d2d8;
extern uint8_t g_14995d2e0[];
extern uint32_t g_14995d2e4;
extern uint64_t g_14995d2e8;
extern uint8_t g_14995d2f0[];
extern uint8_t g_14995d370[];
extern uint32_t g_14995d374;
extern uint64_t g_14995d378;
extern uint8_t g_14995d380[];
extern uint8_t g_14995d400[];
extern uint32_t g_14995d404;
extern uint64_t g_14995d408;
extern uint8_t g_14995d410[];

void sub_143f0cc10(void);

#ifdef __cplusplus
}
#endif
