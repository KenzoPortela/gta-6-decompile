#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566120 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566120_vtbl { FD_SLOTS_class_146566120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566120_vtbl) == 32, "");
#define FD_FIELDS_class_146566120 \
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
struct class_146566120 { union { struct class_146566120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566120 
#ifdef __cplusplus
struct class_146566120 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566120) == 312, "");

struct class_146566120;

extern const uint8_t g_146566120[];
extern uint64_t g_149969470;
extern uint8_t g_149969478[];
extern uint32_t g_14996947c;
extern uint64_t g_149969480;
extern uint8_t g_149969488[];
extern uint8_t g_149969508[];
extern uint32_t g_14996950c;
extern uint64_t g_149969510;
extern uint8_t g_149969518[];
extern uint8_t g_149969598[];
extern uint32_t g_14996959c;
extern uint64_t g_1499695a0;
extern uint8_t g_1499695a8[];

void sub_143f04c60(void);

#ifdef __cplusplus
}
#endif
