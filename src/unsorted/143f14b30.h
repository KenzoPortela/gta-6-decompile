#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563e10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563e10_vtbl { FD_SLOTS_class_146563e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563e10_vtbl) == 32, "");
#define FD_FIELDS_class_146563e10 \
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
struct class_146563e10 { union { struct class_146563e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563e10 
#ifdef __cplusplus
struct class_146563e10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563e10) == 312, "");

struct class_146563e10;

extern const uint8_t g_146563e10[];
extern uint64_t g_149950df8;
extern uint8_t g_149950e00[];
extern uint32_t g_149950e04;
extern uint64_t g_149950e08;
extern uint8_t g_149950e10[];
extern uint8_t g_149950e90[];
extern uint32_t g_149950e94;
extern uint64_t g_149950e98;
extern uint8_t g_149950ea0[];
extern uint8_t g_149950f20[];
extern uint32_t g_149950f24;
extern uint64_t g_149950f28;
extern uint8_t g_149950f30[];

void sub_143f14b30(void);

#ifdef __cplusplus
}
#endif
