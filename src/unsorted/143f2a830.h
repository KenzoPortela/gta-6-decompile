#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560db0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560db0_vtbl { FD_SLOTS_class_146560db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560db0_vtbl) == 32, "");
#define FD_FIELDS_class_146560db0 \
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
struct class_146560db0 { union { struct class_146560db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560db0 
#ifdef __cplusplus
struct class_146560db0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560db0) == 312, "");

struct class_146560db0;

extern const uint8_t g_146560db0[];
extern uint8_t g_149933238[];
extern uint32_t g_14993323c;
extern uint64_t g_149933240;
extern uint8_t g_149933248[];
extern uint8_t g_1499332c8[];
extern uint32_t g_1499332cc;
extern uint64_t g_1499332d0;
extern uint8_t g_1499332d8[];
extern uint8_t g_149933358[];
extern uint32_t g_14993335c;
extern uint64_t g_149933360;
extern uint8_t g_149933368[];

void sub_143f2a830(void);

#ifdef __cplusplus
}
#endif
