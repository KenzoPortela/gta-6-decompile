#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562950 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562950_vtbl { FD_SLOTS_class_146562950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562950_vtbl) == 32, "");
#define FD_FIELDS_class_146562950 \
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
struct class_146562950 { union { struct class_146562950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562950 
#ifdef __cplusplus
struct class_146562950 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562950) == 312, "");

struct class_146562950;

extern const uint8_t g_146562950[];
extern uint64_t g_149944288;
extern uint8_t g_149944290[];
extern uint32_t g_149944294;
extern uint64_t g_149944298;
extern uint8_t g_1499442a0[];
extern uint8_t g_149944320[];
extern uint32_t g_149944324;
extern uint64_t g_149944328;
extern uint8_t g_149944330[];
extern uint8_t g_1499443b0[];
extern uint32_t g_1499443b4;
extern uint64_t g_1499443b8;
extern uint8_t g_1499443c0[];

void sub_143f1d070(void);

#ifdef __cplusplus
}
#endif
