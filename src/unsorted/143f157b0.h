#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563c30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563c30_vtbl { FD_SLOTS_class_146563c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563c30_vtbl) == 32, "");
#define FD_FIELDS_class_146563c30 \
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
struct class_146563c30 { union { struct class_146563c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563c30 
#ifdef __cplusplus
struct class_146563c30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563c30) == 312, "");

struct class_146563c30;

extern const uint8_t g_146563c30[];
extern uint64_t g_14994fd90;
extern uint8_t g_14994fd98[];
extern uint32_t g_14994fd9c;
extern uint64_t g_14994fda0;
extern uint8_t g_14994fda8[];
extern uint8_t g_14994fe28[];
extern uint32_t g_14994fe2c;
extern uint64_t g_14994fe30;
extern uint8_t g_14994fe38[];
extern uint8_t g_14994feb8[];
extern uint32_t g_14994febc;
extern uint64_t g_14994fec0;
extern uint8_t g_14994fec8[];

void sub_143f157b0(void);

#ifdef __cplusplus
}
#endif
