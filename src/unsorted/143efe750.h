#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566d60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566d60_vtbl { FD_SLOTS_class_146566d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566d60_vtbl) == 32, "");
#define FD_FIELDS_class_146566d60 \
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
struct class_146566d60 { union { struct class_146566d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566d60 
#ifdef __cplusplus
struct class_146566d60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566d60) == 312, "");

struct class_146566d60;

extern const uint8_t g_146566d60[];
extern uint64_t g_149973538;
extern uint8_t g_149973540[];
extern uint32_t g_149973544;
extern uint64_t g_149973548;
extern uint8_t g_149973550[];
extern uint8_t g_1499735d0[];
extern uint32_t g_1499735d4;
extern uint64_t g_1499735d8;
extern uint8_t g_1499735e0[];
extern uint8_t g_149973660[];
extern uint32_t g_149973664;
extern uint64_t g_149973668;
extern uint8_t g_149973670[];

void sub_143efe750(void);

#ifdef __cplusplus
}
#endif
