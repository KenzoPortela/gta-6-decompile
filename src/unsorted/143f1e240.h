#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562750_vtbl { FD_SLOTS_class_146562750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562750_vtbl) == 32, "");
#define FD_FIELDS_class_146562750 \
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
struct class_146562750 { union { struct class_146562750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562750 
#ifdef __cplusplus
struct class_146562750 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562750) == 312, "");

struct class_146562750;

extern const uint8_t g_146562750[];
extern uint64_t g_149942ed8;
extern uint8_t g_149942ee0[];
extern uint32_t g_149942ee4;
extern uint64_t g_149942ee8;
extern uint8_t g_149942ef0[];
extern uint8_t g_149942f70[];
extern uint32_t g_149942f74;
extern uint64_t g_149942f78;
extern uint8_t g_149942f80[];
extern uint8_t g_149943000[];
extern uint32_t g_149943004;
extern uint64_t g_149943008;
extern uint8_t g_149943010[];

void sub_143f1e240(void);

#ifdef __cplusplus
}
#endif
