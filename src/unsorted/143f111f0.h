#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564550 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564550_vtbl { FD_SLOTS_class_146564550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564550_vtbl) == 32, "");
#define FD_FIELDS_class_146564550 \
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
struct class_146564550 { union { struct class_146564550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564550 
#ifdef __cplusplus
struct class_146564550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564550) == 312, "");

struct class_146564550;

extern const uint8_t g_146564550[];
extern uint64_t g_149955970;
extern uint8_t g_149955978[];
extern uint32_t g_14995597c;
extern uint64_t g_149955980;
extern uint8_t g_149955988[];
extern uint8_t g_149955a08[];
extern uint32_t g_149955a0c;
extern uint64_t g_149955a10;
extern uint8_t g_149955a18[];
extern uint8_t g_149955a98[];
extern uint32_t g_149955a9c;
extern uint64_t g_149955aa0;
extern uint8_t g_149955aa8[];

void sub_143f111f0(void);

#ifdef __cplusplus
}
#endif
