#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465655a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465655a0_vtbl { FD_SLOTS_class_1465655a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465655a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465655a0 \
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
struct class_1465655a0 { union { struct class_1465655a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465655a0 
#ifdef __cplusplus
struct class_1465655a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465655a0) == 312, "");

struct class_1465655a0;

extern const uint8_t g_1465655a0[];
extern uint64_t g_14995fd80;
extern uint8_t g_14995fd88[];
extern uint32_t g_14995fd8c;
extern uint64_t g_14995fd90;
extern uint8_t g_14995fd98[];
extern uint8_t g_14995fe18[];
extern uint32_t g_14995fe1c;
extern uint64_t g_14995fe20;
extern uint8_t g_14995fe28[];
extern uint8_t g_14995fea8[];
extern uint32_t g_14995feac;
extern uint64_t g_14995feb0;
extern uint8_t g_14995feb8[];

void sub_143f0ab40(void);

#ifdef __cplusplus
}
#endif
