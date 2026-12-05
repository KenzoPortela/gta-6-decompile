#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566320 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566320_vtbl { FD_SLOTS_class_146566320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566320_vtbl) == 32, "");
#define FD_FIELDS_class_146566320 \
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
struct class_146566320 { union { struct class_146566320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566320 
#ifdef __cplusplus
struct class_146566320 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566320) == 312, "");

struct class_146566320;

extern const uint8_t g_146566320[];
extern uint64_t g_14996aeb0;
extern uint8_t g_14996aeb8[];
extern uint32_t g_14996aebc;
extern uint64_t g_14996aec0;
extern uint8_t g_14996aec8[];
extern uint8_t g_14996af48[];
extern uint32_t g_14996af4c;
extern uint64_t g_14996af50;
extern uint8_t g_14996af58[];
extern uint8_t g_14996afd8[];
extern uint32_t g_14996afdc;
extern uint64_t g_14996afe0;
extern uint8_t g_14996afe8[];

void sub_143f03be0(void);

#ifdef __cplusplus
}
#endif
