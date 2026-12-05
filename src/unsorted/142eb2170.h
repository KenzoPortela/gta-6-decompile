#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142eb2170_32 s_140a79160_32
#define s_142eb2330_32 s_140ed14d0_32

#define FD_SLOTS_class_146397b20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146397b20_vtbl { FD_SLOTS_class_146397b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397b20_vtbl) == 32, "");
#define FD_FIELDS_class_146397b20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_146397b20 { union { struct class_146397b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397b20 
#ifdef __cplusplus
struct class_146397b20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397b20) == 48, "");

struct class_146397ad0;
struct class_146397b20;
struct class_14659e650;

extern const uint8_t g_146397b20[];
extern uint64_t g_146a553e8;
extern uint64_t g_147ed56e0;
extern uint32_t g_14a9e8928;
extern uint32_t g_14a9e892c;
extern uint64_t g_14a9e8930;

int32_t class_146397ad0__vf4(uint32_t a1);
struct class_14659e650 *class_146397ad0__vf8(void);

#ifdef __cplusplus
}
#endif
