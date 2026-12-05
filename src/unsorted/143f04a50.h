#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566160 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566160_vtbl { FD_SLOTS_class_146566160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566160_vtbl) == 32, "");
#define FD_FIELDS_class_146566160 \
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
struct class_146566160 { union { struct class_146566160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566160 
#ifdef __cplusplus
struct class_146566160 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566160) == 312, "");

struct class_146566160;

extern const uint8_t g_146566160[];
extern uint64_t g_1499697b8;
extern uint8_t g_1499697c0[];
extern uint32_t g_1499697c4;
extern uint64_t g_1499697c8;
extern uint8_t g_1499697d0[];
extern uint8_t g_149969850[];
extern uint32_t g_149969854;
extern uint64_t g_149969858;
extern uint8_t g_149969860[];
extern uint8_t g_1499698e0[];
extern uint32_t g_1499698e4;
extern uint64_t g_1499698e8;
extern uint8_t g_1499698f0[];

void sub_143f04a50(void);

#ifdef __cplusplus
}
#endif
