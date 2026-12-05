#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566ae0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566ae0_vtbl { FD_SLOTS_class_146566ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566ae0_vtbl) == 32, "");
#define FD_FIELDS_class_146566ae0 \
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
struct class_146566ae0 { union { struct class_146566ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566ae0 
#ifdef __cplusplus
struct class_146566ae0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566ae0) == 312, "");

struct class_146566ae0;

extern const uint8_t g_146566ae0[];
extern uint64_t g_149971468;
extern uint8_t g_149971470[];
extern uint32_t g_149971474;
extern uint64_t g_149971478;
extern uint8_t g_149971480[];
extern uint8_t g_149971500[];
extern uint32_t g_149971504;
extern uint64_t g_149971508;
extern uint8_t g_149971510[];
extern uint8_t g_149971590[];
extern uint32_t g_149971594;
extern uint64_t g_149971598;
extern uint8_t g_1499715a0[];

void sub_143effbf0(void);

#ifdef __cplusplus
}
#endif
