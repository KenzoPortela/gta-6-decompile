#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443f8d40_1 s_1443f8bf0_1
#define s_1443f8d40_32 s_14001b020_1

#define FD_SLOTS_class_146618bb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146618bb0_vtbl { FD_SLOTS_class_146618bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146618bb0_vtbl) == 88, "");
#define FD_FIELDS_class_146618bb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_146618bb0 { union { struct class_146618bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146618bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146618bb0) == 16, "");
struct s_1443f8bf0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f8bf0_1) == 88, "");
struct s_1443f8c20_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[40];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[24];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f8c20_0) == 272, "");

struct class_14659e650;
struct class_146618bb0;
struct class_146618c10;
struct s_1443f8bf0_1;
struct s_1443f8c20_0;
struct s_1443f8bf0_1;

extern const uint8_t g_146618bb0[];
extern uint64_t g_146d1a0b0;

struct class_14659e650 *class_146618c10__vf10(void);
int32_t sub_1443f8c20(struct s_1443f8c20_0 *a1, void *a2, uint16_t a3);
void sub_1443f8cf0(uint64_t a1, struct class_146618bb0 *a2);
int8_t class_146618bb0__vf1(uint64_t a1, uint32_t a2);
void *class_146618bb0__vf2(uint64_t a1, void *a2);
int32_t class_146618bb0__vf4(uint64_t a1, struct s_1443f8d40_1 *a2);

#ifdef __cplusplus
}
#endif
