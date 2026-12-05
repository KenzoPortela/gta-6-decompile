#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465633d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465633d0_vtbl { FD_SLOTS_class_1465633d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465633d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465633d0 \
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
struct class_1465633d0 { union { struct class_1465633d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465633d0 
#ifdef __cplusplus
struct class_1465633d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465633d0) == 312, "");

struct class_1465633d0;

extern const uint8_t g_1465633d0[];
extern uint64_t g_14994a840;
extern uint8_t g_14994a848[];
extern uint32_t g_14994a84c;
extern uint64_t g_14994a850;
extern uint8_t g_14994a858[];
extern uint8_t g_14994a8d8[];
extern uint32_t g_14994a8dc;
extern uint64_t g_14994a8e0;
extern uint8_t g_14994a8e8[];
extern uint8_t g_14994a968[];
extern uint32_t g_14994a96c;
extern uint64_t g_14994a970;
extern uint8_t g_14994a978[];

void sub_143f18b70(void);

#ifdef __cplusplus
}
#endif
