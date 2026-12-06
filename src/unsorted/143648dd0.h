#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d450 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d450_vtbl { FD_SLOTS_class_14647d450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d450_vtbl) == 24, "");
#define FD_FIELDS_class_14647d450 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14647d450 { union { struct class_14647d450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d450 
#ifdef __cplusplus
struct class_14647d450 * ctor(); struct class_14647d450 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_143648e70_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d450) == 40, "");
struct s_143648e70_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143648e70_1) == 72, "");

struct class_14647d450;
struct class_14659e650;
struct s_143648e70_1;

extern const uint8_t g_14647d450[];
extern uint64_t g_146b6b150;

struct class_14647d450 *sub_143648dd0(void);
void sub_143648e00(uint64_t a1, struct class_14647d450 *a2);
struct class_14659e650 *class_14647d450__vf2(void);

#ifdef __cplusplus
}
#endif
