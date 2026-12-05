#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565ca0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565ca0_vtbl { FD_SLOTS_class_146565ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565ca0_vtbl) == 32, "");
#define FD_FIELDS_class_146565ca0 \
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
struct class_146565ca0 { union { struct class_146565ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565ca0 
#ifdef __cplusplus
struct class_146565ca0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565ca0) == 312, "");

struct class_146565ca0;

extern const uint8_t g_146565ca0[];
extern uint64_t g_149965960;
extern uint8_t g_149965968[];
extern uint32_t g_14996596c;
extern uint64_t g_149965970;
extern uint8_t g_149965978[];
extern uint8_t g_1499659f8[];
extern uint32_t g_1499659fc;
extern uint64_t g_149965a00;
extern uint8_t g_149965a08[];
extern uint8_t g_149965a88[];
extern uint32_t g_149965a8c;
extern uint64_t g_149965a90;
extern uint8_t g_149965a98[];

void sub_143f07180(void);

#ifdef __cplusplus
}
#endif
