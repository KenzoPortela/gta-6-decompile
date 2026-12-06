#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630df00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14630df00_vtbl { FD_SLOTS_class_14630df00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630df00_vtbl) == 32, "");
#define FD_SLOTS_class_146318da0 FD_SLOTS_class_14630df00
struct class_146318da0_vtbl { FD_SLOTS_class_146318da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318da0_vtbl) == 32, "");
#define FD_FIELDS_class_14630df00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[296]; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[16]; \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint32_t f0x180_32; \
            uint8_t _pad_0x184[16]; \
            uint32_t f0x194_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[366]; \
            uint64_t f0x176_64; \
        }; \
    };
struct class_14630df00 { union { struct class_14630df00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630df00 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_14630df00 * ctor(); struct class_14630df00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630df00) == 408, "");
#define FD_FIELDS_class_146318da0 FD_FIELDS_class_14630df00 \
    uint8_t _pad_0x198[8];
struct class_146318da0 { union { struct class_146318da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318da0) == 416, "");

struct class_146318da0;

extern const uint8_t g_146318da0[];

struct class_146318da0 *sub_142a4e350(void);
void sub_142a4e390(uint64_t a1, struct class_146318da0 *a2);

#ifdef __cplusplus
}
#endif
