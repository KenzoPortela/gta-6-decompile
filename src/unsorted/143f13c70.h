#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563ff0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563ff0_vtbl { FD_SLOTS_class_146563ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563ff0_vtbl) == 32, "");
#define FD_FIELDS_class_146563ff0 \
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
struct class_146563ff0 { union { struct class_146563ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563ff0 
#ifdef __cplusplus
struct class_146563ff0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563ff0) == 312, "");

struct class_146563ff0;

extern const uint8_t g_146563ff0[];
extern uint64_t g_1499521a8;
extern uint8_t g_1499521b0[];
extern uint32_t g_1499521b4;
extern uint64_t g_1499521b8;
extern uint8_t g_1499521c0[];
extern uint8_t g_149952240[];
extern uint32_t g_149952244;
extern uint64_t g_149952248;
extern uint8_t g_149952250[];
extern uint8_t g_1499522d0[];
extern uint32_t g_1499522d4;
extern uint64_t g_1499522d8;
extern uint8_t g_1499522e0[];

void sub_143f13c70(void);

#ifdef __cplusplus
}
#endif
