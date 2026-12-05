#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563240 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563240_vtbl { FD_SLOTS_class_146563240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563240_vtbl) == 32, "");
#define FD_FIELDS_class_146563240 \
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
struct class_146563240 { union { struct class_146563240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563240 
#ifdef __cplusplus
struct class_146563240 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563240) == 312, "");

struct class_146563240;

extern const uint8_t g_146563240[];
extern uint64_t g_1499497d8;
extern uint8_t g_1499497e0[];
extern uint32_t g_1499497e4;
extern uint64_t g_1499497e8;
extern uint8_t g_1499497f0[];
extern uint8_t g_149949870[];
extern uint32_t g_149949874;
extern uint64_t g_149949878;
extern uint8_t g_149949880[];
extern uint8_t g_149949900[];
extern uint32_t g_149949904;
extern uint64_t g_149949908;
extern uint8_t g_149949910[];

void sub_143f199e0(void);

#ifdef __cplusplus
}
#endif
