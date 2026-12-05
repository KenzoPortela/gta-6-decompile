#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564220 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564220_vtbl { FD_SLOTS_class_146564220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564220_vtbl) == 32, "");
#define FD_FIELDS_class_146564220 \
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
struct class_146564220 { union { struct class_146564220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564220 
#ifdef __cplusplus
struct class_146564220 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564220) == 312, "");

struct class_146564220;

extern const uint8_t g_146564220[];
extern uint64_t g_1499538a0;
extern uint8_t g_1499538a8[];
extern uint32_t g_1499538ac;
extern uint64_t g_1499538b0;
extern uint8_t g_1499538b8[];
extern uint8_t g_149953938[];
extern uint32_t g_14995393c;
extern uint64_t g_149953940;
extern uint8_t g_149953948[];
extern uint8_t g_1499539c8[];
extern uint32_t g_1499539cc;
extern uint64_t g_1499539d0;
extern uint8_t g_1499539d8[];

void sub_143f12780(void);

#ifdef __cplusplus
}
#endif
