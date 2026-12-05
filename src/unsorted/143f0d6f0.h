#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564f80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564f80_vtbl { FD_SLOTS_class_146564f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564f80_vtbl) == 32, "");
#define FD_FIELDS_class_146564f80 \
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
struct class_146564f80 { union { struct class_146564f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564f80 
#ifdef __cplusplus
struct class_146564f80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564f80) == 312, "");

struct class_146564f80;

extern const uint8_t g_146564f80[];
extern uint64_t g_14995bf28;
extern uint8_t g_14995bf30[];
extern uint32_t g_14995bf34;
extern uint64_t g_14995bf38;
extern uint8_t g_14995bf40[];
extern uint8_t g_14995bfc0[];
extern uint32_t g_14995bfc4;
extern uint64_t g_14995bfc8;
extern uint8_t g_14995bfd0[];
extern uint8_t g_14995c050[];
extern uint32_t g_14995c054;
extern uint64_t g_14995c058;
extern uint8_t g_14995c060[];

void sub_143f0d6f0(void);

#ifdef __cplusplus
}
#endif
