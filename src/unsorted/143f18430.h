#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563530 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563530_vtbl { FD_SLOTS_class_146563530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563530_vtbl) == 32, "");
#define FD_FIELDS_class_146563530 \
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
struct class_146563530 { union { struct class_146563530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563530 
#ifdef __cplusplus
struct class_146563530 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563530) == 312, "");

struct class_146563530;

extern const uint8_t g_146563530[];
extern uint64_t g_14994b560;
extern uint8_t g_14994b568[];
extern uint32_t g_14994b56c;
extern uint64_t g_14994b570;
extern uint8_t g_14994b578[];
extern uint8_t g_14994b5f8[];
extern uint32_t g_14994b5fc;
extern uint64_t g_14994b600;
extern uint8_t g_14994b608[];
extern uint8_t g_14994b688[];
extern uint32_t g_14994b68c;
extern uint64_t g_14994b690;
extern uint8_t g_14994b698[];

void sub_143f18430(void);

#ifdef __cplusplus
}
#endif
