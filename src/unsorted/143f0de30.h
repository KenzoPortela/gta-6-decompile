#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564e10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564e10_vtbl { FD_SLOTS_class_146564e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564e10_vtbl) == 32, "");
#define FD_FIELDS_class_146564e10 \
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
struct class_146564e10 { union { struct class_146564e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564e10 
#ifdef __cplusplus
struct class_146564e10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564e10) == 312, "");

struct class_146564e10;

extern const uint8_t g_146564e10[];
extern uint64_t g_14995b208;
extern uint8_t g_14995b210[];
extern uint32_t g_14995b214;
extern uint64_t g_14995b218;
extern uint8_t g_14995b220[];
extern uint8_t g_14995b2a0[];
extern uint32_t g_14995b2a4;
extern uint64_t g_14995b2a8;
extern uint8_t g_14995b2b0[];
extern uint8_t g_14995b330[];
extern uint32_t g_14995b334;
extern uint64_t g_14995b338;
extern uint8_t g_14995b340[];

void sub_143f0de30(void);

#ifdef __cplusplus
}
#endif
