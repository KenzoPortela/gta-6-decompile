#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561740 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561740_vtbl { FD_SLOTS_class_146561740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561740_vtbl) == 32, "");
#define FD_FIELDS_class_146561740 \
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
struct class_146561740 { union { struct class_146561740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561740 
#ifdef __cplusplus
struct class_146561740 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561740) == 312, "");

struct class_146561740;

extern const uint8_t g_146561740[];
extern uint8_t g_149939160[];
extern uint32_t g_149939164;
extern uint64_t g_149939168;
extern uint8_t g_149939170[];
extern uint8_t g_1499391f0[];
extern uint32_t g_1499391f4;
extern uint64_t g_1499391f8;
extern uint8_t g_149939200[];
extern uint8_t g_149939280[];
extern uint32_t g_149939284;
extern uint64_t g_149939288;
extern uint8_t g_149939290[];

void sub_143f256d0(void);

#ifdef __cplusplus
}
#endif
