#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634eda0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14634eda0_vtbl { FD_SLOTS_class_14634eda0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634eda0_vtbl) == 168, "");
#define FD_FIELDS_class_14634eda0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14634eda0 { union { struct class_14634eda0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634eda0 
#ifdef __cplusplus
struct class_14634eda0 * ctor(); struct class_14634eda0 * deleting_dtor(uint32_t a2); uint64_t vf19(struct s_142cdcd90_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634eda0) == 32, "");
struct s_142cdcd90_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdcd90_1) == 272, "");
struct s_142cdce10_0 {
    uint8_t _pad_0x0[4712];
    uint32_t f0x1268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cdce10_0) == 4716, "");

struct class_14634eda0;
struct class_14659e650;
struct s_142cdcd90_1;
struct s_142cdce10_0;

extern const uint8_t g_14634eda0[];
extern uint64_t g_1469f7f80;

struct class_14634eda0 *sub_142cdccc0(void);
void sub_142cdccf0(uint64_t a1, struct class_14634eda0 *a2);
int8_t class_14634eda0__vf1(uint64_t a1, uint32_t a2);
void *class_14634eda0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_14634eda0__vf4(void);
void sub_142cdce10(struct s_142cdce10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
