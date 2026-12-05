#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562610 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562610_vtbl { FD_SLOTS_class_146562610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562610_vtbl) == 32, "");
#define FD_FIELDS_class_146562610 \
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
struct class_146562610 { union { struct class_146562610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562610 
#ifdef __cplusplus
struct class_146562610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562610) == 312, "");

struct class_146562610;

extern const uint8_t g_146562610[];
extern uint64_t g_1499421b8;
extern uint8_t g_1499421c0[];
extern uint32_t g_1499421c4;
extern uint64_t g_1499421c8;
extern uint8_t g_1499421d0[];
extern uint8_t g_149942250[];
extern uint32_t g_149942254;
extern uint64_t g_149942258;
extern uint8_t g_149942260[];
extern uint8_t g_1499422e0[];
extern uint32_t g_1499422e4;
extern uint64_t g_1499422e8;
extern uint8_t g_1499422f0[];

void sub_143f1e980(void);

#ifdef __cplusplus
}
#endif
