#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465629a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465629a0_vtbl { FD_SLOTS_class_1465629a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465629a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465629a0 \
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
struct class_1465629a0 { union { struct class_1465629a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465629a0 
#ifdef __cplusplus
struct class_1465629a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465629a0) == 312, "");

struct class_1465629a0;

extern const uint8_t g_1465629a0[];
extern uint64_t g_1499445d0;
extern uint8_t g_1499445d8[];
extern uint32_t g_1499445dc;
extern uint64_t g_1499445e0;
extern uint8_t g_1499445e8[];
extern uint8_t g_149944668[];
extern uint32_t g_14994466c;
extern uint64_t g_149944670;
extern uint8_t g_149944678[];
extern uint8_t g_1499446f8[];
extern uint32_t g_1499446fc;
extern uint64_t g_149944700;
extern uint8_t g_149944708[];

void sub_143f1cdd0(void);

#ifdef __cplusplus
}
#endif
