#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564870 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564870_vtbl { FD_SLOTS_class_146564870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564870_vtbl) == 32, "");
#define FD_FIELDS_class_146564870 \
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
struct class_146564870 { union { struct class_146564870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564870 
#ifdef __cplusplus
struct class_146564870 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564870) == 312, "");

struct class_146564870;

extern const uint8_t g_146564870[];
extern uint64_t g_1499576f8;
extern uint8_t g_149957700[];
extern uint32_t g_149957704;
extern uint64_t g_149957708;
extern uint8_t g_149957710[];
extern uint8_t g_149957790[];
extern uint32_t g_149957794;
extern uint64_t g_149957798;
extern uint8_t g_1499577a0[];
extern uint8_t g_149957820[];
extern uint32_t g_149957824;
extern uint64_t g_149957828;
extern uint8_t g_149957830[];

void sub_143f0ffa0(void);

#ifdef __cplusplus
}
#endif
