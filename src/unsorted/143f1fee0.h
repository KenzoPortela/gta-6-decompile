#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562370_vtbl { FD_SLOTS_class_146562370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562370_vtbl) == 32, "");
#define FD_FIELDS_class_146562370 \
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
struct class_146562370 { union { struct class_146562370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562370 
#ifdef __cplusplus
struct class_146562370 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562370) == 312, "");

struct class_146562370;

extern const uint8_t g_146562370[];
extern uint64_t g_149940778;
extern uint8_t g_149940780[];
extern uint32_t g_149940784;
extern uint64_t g_149940788;
extern uint8_t g_149940790[];
extern uint8_t g_149940810[];
extern uint32_t g_149940814;
extern uint64_t g_149940818;
extern uint8_t g_149940820[];
extern uint8_t g_1499408a0[];
extern uint32_t g_1499408a4;
extern uint64_t g_1499408a8;
extern uint8_t g_1499408b0[];

void sub_143f1fee0(void);

#ifdef __cplusplus
}
#endif
