#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143648b00_1 s_14002dec0_36
#define s_143648b00_34 s_1405b62e0_38
#define s_143648b00_35 s_1400262f0_0

#define FD_SLOTS_class_14647d490 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d490_vtbl { FD_SLOTS_class_14647d490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d490_vtbl) == 24, "");
#define FD_FIELDS_class_14647d490 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_14647d490 { union { struct class_14647d490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d490 
#ifdef __cplusplus
int8_t vf1(struct s_14002dec0_36 *a2, uint64_t a3); struct class_14647d490 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d490) == 80, "");
struct s_143648b00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143648b00_32) == 24, "");
struct s_143648b00_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143648b00_33) == 32, "");

struct class_14647d490;
struct class_14659e650;
struct s_14002dec0_36;

extern const uint8_t g_14647d490[];
extern uint64_t g_146b6b5a0;

struct class_14647d490 *sub_143648a40(void);
void sub_143648a90(uint64_t a1, struct class_14647d490 *a2);
struct class_14659e650 *class_14647d490__vf2(void);

#ifdef __cplusplus
}
#endif
