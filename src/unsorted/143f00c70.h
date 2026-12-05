#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465668e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465668e0_vtbl { FD_SLOTS_class_1465668e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465668e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465668e0 \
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
struct class_1465668e0 { union { struct class_1465668e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465668e0 
#ifdef __cplusplus
struct class_1465668e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465668e0) == 312, "");

struct class_1465668e0;

extern const uint8_t g_1465668e0[];
extern uint64_t g_14996fa28;
extern uint8_t g_14996fa30[];
extern uint32_t g_14996fa34;
extern uint64_t g_14996fa38;
extern uint8_t g_14996fa40[];
extern uint8_t g_14996fac0[];
extern uint32_t g_14996fac4;
extern uint64_t g_14996fac8;
extern uint8_t g_14996fad0[];
extern uint8_t g_14996fb50[];
extern uint32_t g_14996fb54;
extern uint64_t g_14996fb58;
extern uint8_t g_14996fb60[];

void sub_143f00c70(void);

#ifdef __cplusplus
}
#endif
