#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562460 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562460_vtbl { FD_SLOTS_class_146562460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562460_vtbl) == 32, "");
#define FD_FIELDS_class_146562460 \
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
struct class_146562460 { union { struct class_146562460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562460 
#ifdef __cplusplus
struct class_146562460 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562460) == 312, "");

struct class_146562460;

extern const uint8_t g_146562460[];
extern uint64_t g_149941150;
extern uint8_t g_149941158[];
extern uint32_t g_14994115c;
extern uint64_t g_149941160;
extern uint8_t g_149941168[];
extern uint8_t g_1499411e8[];
extern uint32_t g_1499411ec;
extern uint64_t g_1499411f0;
extern uint8_t g_1499411f8[];
extern uint8_t g_149941278[];
extern uint32_t g_14994127c;
extern uint64_t g_149941280;
extern uint8_t g_149941288[];

void sub_143f1f970(void);

#ifdef __cplusplus
}
#endif
