#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563190 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563190_vtbl { FD_SLOTS_class_146563190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563190_vtbl) == 32, "");
#define FD_FIELDS_class_146563190 \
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
struct class_146563190 { union { struct class_146563190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563190 
#ifdef __cplusplus
struct class_146563190 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563190) == 312, "");

struct class_146563190;

extern const uint8_t g_146563190[];
extern uint64_t g_149949148;
extern uint8_t g_149949150[];
extern uint32_t g_149949154;
extern uint64_t g_149949158;
extern uint8_t g_149949160[];
extern uint8_t g_1499491e0[];
extern uint32_t g_1499491e4;
extern uint64_t g_1499491e8;
extern uint8_t g_1499491f0[];
extern uint8_t g_149949270[];
extern uint32_t g_149949274;
extern uint64_t g_149949278;
extern uint8_t g_149949280[];

void sub_143f19d80(void);

#ifdef __cplusplus
}
#endif
