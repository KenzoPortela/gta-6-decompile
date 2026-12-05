#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560b10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560b10_vtbl { FD_SLOTS_class_146560b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560b10_vtbl) == 32, "");
#define FD_FIELDS_class_146560b10 \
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
struct class_146560b10 { union { struct class_146560b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560b10 
#ifdef __cplusplus
struct class_146560b10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560b10) == 312, "");

struct class_146560b10;

extern const uint8_t g_146560b10[];
extern uint8_t g_1499317f8[];
extern uint32_t g_1499317fc;
extern uint64_t g_149931800;
extern uint8_t g_149931808[];
extern uint8_t g_149931888[];
extern uint32_t g_14993188c;
extern uint64_t g_149931890;
extern uint8_t g_149931898[];
extern uint8_t g_149931918[];
extern uint32_t g_14993191c;
extern uint64_t g_149931920;
extern uint8_t g_149931928[];

void sub_143f2b790(void);

#ifdef __cplusplus
}
#endif
