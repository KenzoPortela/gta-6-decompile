#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560e00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560e00_vtbl { FD_SLOTS_class_146560e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560e00_vtbl) == 32, "");
#define FD_FIELDS_class_146560e00 \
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
struct class_146560e00 { union { struct class_146560e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560e00 
#ifdef __cplusplus
struct class_146560e00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560e00) == 312, "");

struct class_146560e00;

extern const uint8_t g_146560e00[];
extern uint8_t g_149933580[];
extern uint32_t g_149933584;
extern uint64_t g_149933588;
extern uint8_t g_149933590[];
extern uint8_t g_149933610[];
extern uint32_t g_149933614;
extern uint64_t g_149933618;
extern uint8_t g_149933620[];
extern uint8_t g_1499336a0[];
extern uint32_t g_1499336a4;
extern uint64_t g_1499336a8;
extern uint8_t g_1499336b0[];

void sub_143f2a400(void);

#ifdef __cplusplus
}
#endif
