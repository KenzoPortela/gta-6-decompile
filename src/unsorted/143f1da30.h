#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562840 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562840_vtbl { FD_SLOTS_class_146562840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562840_vtbl) == 32, "");
#define FD_FIELDS_class_146562840 \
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
struct class_146562840 { union { struct class_146562840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562840 
#ifdef __cplusplus
struct class_146562840 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562840) == 312, "");

struct class_146562840;

extern const uint8_t g_146562840[];
extern uint64_t g_1499438b0;
extern uint8_t g_1499438b8[];
extern uint32_t g_1499438bc;
extern uint64_t g_1499438c0;
extern uint8_t g_1499438c8[];
extern uint8_t g_149943948[];
extern uint32_t g_14994394c;
extern uint64_t g_149943950;
extern uint8_t g_149943958[];
extern uint8_t g_1499439d8[];
extern uint32_t g_1499439dc;
extern uint64_t g_1499439e0;
extern uint8_t g_1499439e8[];

void sub_143f1da30(void);

#ifdef __cplusplus
}
#endif
