#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564750_vtbl { FD_SLOTS_class_146564750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564750_vtbl) == 32, "");
#define FD_FIELDS_class_146564750 \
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
struct class_146564750 { union { struct class_146564750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564750 
#ifdef __cplusplus
struct class_146564750 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564750) == 312, "");

struct class_146564750;

extern const uint8_t g_146564750[];
extern uint64_t g_149956d20;
extern uint8_t g_149956d28[];
extern uint32_t g_149956d2c;
extern uint64_t g_149956d30;
extern uint8_t g_149956d38[];
extern uint8_t g_149956db8[];
extern uint32_t g_149956dbc;
extern uint64_t g_149956dc0;
extern uint8_t g_149956dc8[];
extern uint8_t g_149956e48[];
extern uint32_t g_149956e4c;
extern uint64_t g_149956e50;
extern uint8_t g_149956e58[];

void sub_143f105e0(void);

#ifdef __cplusplus
}
#endif
