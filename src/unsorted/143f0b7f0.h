#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565490 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565490_vtbl { FD_SLOTS_class_146565490 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565490_vtbl) == 32, "");
#define FD_FIELDS_class_146565490 \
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
struct class_146565490 { union { struct class_146565490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565490 
#ifdef __cplusplus
struct class_146565490 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565490) == 312, "");

struct class_146565490;

extern const uint8_t g_146565490[];
extern uint64_t g_14995f060;
extern uint8_t g_14995f068[];
extern uint32_t g_14995f06c;
extern uint64_t g_14995f070;
extern uint8_t g_14995f078[];
extern uint8_t g_14995f0f8[];
extern uint32_t g_14995f0fc;
extern uint64_t g_14995f100;
extern uint8_t g_14995f108[];
extern uint8_t g_14995f188[];
extern uint32_t g_14995f18c;
extern uint64_t g_14995f190;
extern uint8_t g_14995f198[];

void sub_143f0b7f0(void);

#ifdef __cplusplus
}
#endif
