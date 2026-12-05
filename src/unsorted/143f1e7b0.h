#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562660 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562660_vtbl { FD_SLOTS_class_146562660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562660_vtbl) == 32, "");
#define FD_FIELDS_class_146562660 \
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
struct class_146562660 { union { struct class_146562660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562660 
#ifdef __cplusplus
struct class_146562660 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562660) == 312, "");

struct class_146562660;

extern const uint8_t g_146562660[];
extern uint64_t g_149942500;
extern uint8_t g_149942508[];
extern uint32_t g_14994250c;
extern uint64_t g_149942510;
extern uint8_t g_149942518[];
extern uint8_t g_149942598[];
extern uint32_t g_14994259c;
extern uint64_t g_1499425a0;
extern uint8_t g_1499425a8[];
extern uint8_t g_149942628[];
extern uint32_t g_14994262c;
extern uint64_t g_149942630;
extern uint8_t g_149942638[];

void sub_143f1e7b0(void);

#ifdef __cplusplus
}
#endif
