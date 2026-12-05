#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566620 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566620_vtbl { FD_SLOTS_class_146566620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566620_vtbl) == 32, "");
#define FD_FIELDS_class_146566620 \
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
struct class_146566620 { union { struct class_146566620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566620 
#ifdef __cplusplus
struct class_146566620 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566620) == 312, "");

struct class_146566620;

extern const uint8_t g_146566620[];
extern uint64_t g_14996d610;
extern uint8_t g_14996d618[];
extern uint32_t g_14996d61c;
extern uint64_t g_14996d620;
extern uint8_t g_14996d628[];
extern uint8_t g_14996d6a8[];
extern uint32_t g_14996d6ac;
extern uint64_t g_14996d6b0;
extern uint8_t g_14996d6b8[];
extern uint8_t g_14996d738[];
extern uint32_t g_14996d73c;
extern uint64_t g_14996d740;
extern uint8_t g_14996d748[];

void sub_143f02320(void);

#ifdef __cplusplus
}
#endif
