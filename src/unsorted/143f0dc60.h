#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564e90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564e90_vtbl { FD_SLOTS_class_146564e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564e90_vtbl) == 32, "");
#define FD_FIELDS_class_146564e90 \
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
struct class_146564e90 { union { struct class_146564e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564e90 
#ifdef __cplusplus
struct class_146564e90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564e90) == 312, "");

struct class_146564e90;

extern const uint8_t g_146564e90[];
extern uint64_t g_14995b550;
extern uint8_t g_14995b558[];
extern uint32_t g_14995b55c;
extern uint64_t g_14995b560;
extern uint8_t g_14995b568[];
extern uint8_t g_14995b5e8[];
extern uint32_t g_14995b5ec;
extern uint64_t g_14995b5f0;
extern uint8_t g_14995b5f8[];
extern uint8_t g_14995b678[];
extern uint32_t g_14995b67c;
extern uint64_t g_14995b680;
extern uint8_t g_14995b688[];

void sub_143f0dc60(void);

#ifdef __cplusplus
}
#endif
