#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562280 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562280_vtbl { FD_SLOTS_class_146562280 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562280_vtbl) == 32, "");
#define FD_FIELDS_class_146562280 \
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
struct class_146562280 { union { struct class_146562280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562280 
#ifdef __cplusplus
struct class_146562280 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562280) == 312, "");

struct class_146562280;

extern const uint8_t g_146562280[];
extern uint64_t g_14993fda0;
extern uint8_t g_14993fda8[];
extern uint32_t g_14993fdac;
extern uint64_t g_14993fdb0;
extern uint8_t g_14993fdb8[];
extern uint8_t g_14993fe38[];
extern uint32_t g_14993fe3c;
extern uint64_t g_14993fe40;
extern uint8_t g_14993fe48[];
extern uint8_t g_14993fec8[];
extern uint32_t g_14993fecc;
extern uint64_t g_14993fed0;
extern uint8_t g_14993fed8[];

void sub_143f20450(void);

#ifdef __cplusplus
}
#endif
