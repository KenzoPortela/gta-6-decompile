#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564180 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564180_vtbl { FD_SLOTS_class_146564180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564180_vtbl) == 32, "");
#define FD_FIELDS_class_146564180 \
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
struct class_146564180 { union { struct class_146564180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564180 
#ifdef __cplusplus
struct class_146564180 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564180) == 312, "");

struct class_146564180;

extern const uint8_t g_146564180[];
extern uint64_t g_149953210;
extern uint8_t g_149953218[];
extern uint32_t g_14995321c;
extern uint64_t g_149953220;
extern uint8_t g_149953228[];
extern uint8_t g_1499532a8[];
extern uint32_t g_1499532ac;
extern uint64_t g_1499532b0;
extern uint8_t g_1499532b8[];
extern uint8_t g_149953338[];
extern uint32_t g_14995333c;
extern uint64_t g_149953340;
extern uint8_t g_149953348[];

void sub_143f12b20(void);

#ifdef __cplusplus
}
#endif
