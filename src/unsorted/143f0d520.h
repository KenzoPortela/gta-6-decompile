#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564fd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564fd0_vtbl { FD_SLOTS_class_146564fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564fd0_vtbl) == 32, "");
#define FD_FIELDS_class_146564fd0 \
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
struct class_146564fd0 { union { struct class_146564fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564fd0 
#ifdef __cplusplus
struct class_146564fd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564fd0) == 312, "");

struct class_146564fd0;

extern const uint8_t g_146564fd0[];
extern uint64_t g_14995c270;
extern uint8_t g_14995c278[];
extern uint32_t g_14995c27c;
extern uint64_t g_14995c280;
extern uint8_t g_14995c288[];
extern uint8_t g_14995c308[];
extern uint32_t g_14995c30c;
extern uint64_t g_14995c310;
extern uint8_t g_14995c318[];
extern uint8_t g_14995c398[];
extern uint32_t g_14995c39c;
extern uint64_t g_14995c3a0;
extern uint8_t g_14995c3a8[];

void sub_143f0d520(void);

#ifdef __cplusplus
}
#endif
