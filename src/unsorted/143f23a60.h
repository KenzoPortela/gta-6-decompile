#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561b40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561b40_vtbl { FD_SLOTS_class_146561b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561b40_vtbl) == 32, "");
#define FD_FIELDS_class_146561b40 \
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
struct class_146561b40 { union { struct class_146561b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561b40 
#ifdef __cplusplus
struct class_146561b40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561b40) == 312, "");

struct class_146561b40;

extern const uint8_t g_146561b40[];
extern uint8_t g_14993b578[];
extern uint32_t g_14993b57c;
extern uint64_t g_14993b580;
extern uint8_t g_14993b588[];
extern uint8_t g_14993b608[];
extern uint32_t g_14993b60c;
extern uint64_t g_14993b610;
extern uint8_t g_14993b618[];
extern uint8_t g_14993b698[];
extern uint32_t g_14993b69c;
extern uint64_t g_14993b6a0;
extern uint8_t g_14993b6a8[];

void sub_143f23a60(void);

#ifdef __cplusplus
}
#endif
