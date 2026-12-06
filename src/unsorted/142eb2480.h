#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142eb2540_32 s_140a79160_32
#define s_142eb2700_32 s_140ed14d0_32

#define FD_SLOTS_class_146396620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146396620_vtbl { FD_SLOTS_class_146396620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396620_vtbl) == 72, "");
#define FD_SLOTS_class_146397ab0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146397ab0_vtbl { FD_SLOTS_class_146397ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397ab0_vtbl) == 32, "");
#define FD_FIELDS_class_146396620 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146396620 { union { struct class_146396620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396620 
#ifdef __cplusplus
struct class_146396620 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396620) == 32, "");
#define FD_FIELDS_class_146397ab0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_146397ab0 { union { struct class_146397ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397ab0 
#ifdef __cplusplus
struct class_146397ab0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397ab0) == 48, "");

struct class_146396620;
struct class_146397ab0;
struct class_14659e650;

extern const uint8_t g_146396620[];
extern const uint8_t g_146397ab0[];
extern uint64_t g_146a55340;
extern uint64_t g_147ed56d8;

struct class_146396620 *sub_142eb2480(void);
void sub_142eb24c0(uint64_t a1, struct class_146396620 *a2);
int8_t class_146396620__vf0(uint64_t a1, uint32_t a2);
void *class_146396620__vf1(uint64_t a1, void *a2);
int32_t class_146396620__vf4(uint32_t a1);
struct class_14659e650 *class_146396620__vf8(void);

#ifdef __cplusplus
}
#endif
