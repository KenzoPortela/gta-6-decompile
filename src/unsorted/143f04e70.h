#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465660e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465660e0_vtbl { FD_SLOTS_class_1465660e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465660e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465660e0 \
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
struct class_1465660e0 { union { struct class_1465660e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465660e0 
#ifdef __cplusplus
struct class_1465660e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465660e0) == 312, "");

struct class_1465660e0;

extern const uint8_t g_1465660e0[];
extern uint64_t g_149969128;
extern uint8_t g_149969130[];
extern uint32_t g_149969134;
extern uint64_t g_149969138;
extern uint8_t g_149969140[];
extern uint8_t g_1499691c0[];
extern uint32_t g_1499691c4;
extern uint64_t g_1499691c8;
extern uint8_t g_1499691d0[];
extern uint8_t g_149969250[];
extern uint32_t g_149969254;
extern uint64_t g_149969258;
extern uint8_t g_149969260[];

void sub_143f04e70(void);

#ifdef __cplusplus
}
#endif
