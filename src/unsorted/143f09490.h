#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565860 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565860_vtbl { FD_SLOTS_class_146565860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565860_vtbl) == 32, "");
#define FD_FIELDS_class_146565860 \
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
struct class_146565860 { union { struct class_146565860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565860 
#ifdef __cplusplus
struct class_146565860 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565860) == 312, "");

struct class_146565860;

extern const uint8_t g_146565860[];
extern uint64_t g_149962198;
extern uint8_t g_1499621a0[];
extern uint32_t g_1499621a4;
extern uint64_t g_1499621a8;
extern uint8_t g_1499621b0[];
extern uint8_t g_149962230[];
extern uint32_t g_149962234;
extern uint64_t g_149962238;
extern uint8_t g_149962240[];
extern uint8_t g_1499622c0[];
extern uint32_t g_1499622c4;
extern uint64_t g_1499622c8;
extern uint8_t g_1499622d0[];

void sub_143f09490(void);

#ifdef __cplusplus
}
#endif
