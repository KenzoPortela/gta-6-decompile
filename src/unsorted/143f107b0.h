#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564700 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564700_vtbl { FD_SLOTS_class_146564700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564700_vtbl) == 32, "");
#define FD_FIELDS_class_146564700 \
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
struct class_146564700 { union { struct class_146564700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564700 
#ifdef __cplusplus
struct class_146564700 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564700) == 312, "");

struct class_146564700;

extern const uint8_t g_146564700[];
extern uint64_t g_1499569d8;
extern uint8_t g_1499569e0[];
extern uint32_t g_1499569e4;
extern uint64_t g_1499569e8;
extern uint8_t g_1499569f0[];
extern uint8_t g_149956a70[];
extern uint32_t g_149956a74;
extern uint64_t g_149956a78;
extern uint8_t g_149956a80[];
extern uint8_t g_149956b00[];
extern uint32_t g_149956b04;
extern uint64_t g_149956b08;
extern uint8_t g_149956b10[];

void sub_143f107b0(void);

#ifdef __cplusplus
}
#endif
