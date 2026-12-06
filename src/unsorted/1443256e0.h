#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443256e0_1 s_14002dec0_36
#define s_1443256e0_32 s_140001440_32
#define s_144325780_0 s_1443256e0_32
#define s_144325950_32 s_1443256e0_32
#define s_1443256e0_33 s_14007f130_32
#define s_1443256e0_35 s_14000b5b0_32
#define s_144325780_34 s_140705c60_33
#define s_144325780_35 s_14001a900_33
#define s_144325880_32 s_140001440_32
#define s_144325880_33 s_140705c60_33
#define s_144325950_33 s_14007f130_32
#define s_144325950_34 s_140705c60_33

#define FD_SLOTS_class_1465d31a0 \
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
struct class_1465d31a0_vtbl { FD_SLOTS_class_1465d31a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d31a0_vtbl) == 88, "");
#define FD_SLOTS_class_1465d3200 \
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
struct class_1465d3200_vtbl { FD_SLOTS_class_1465d3200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3200_vtbl) == 88, "");
#define FD_FIELDS_class_1465d31a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465d31a0 { union { struct class_1465d31a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d31a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d31a0) == 16, "");
#define FD_FIELDS_class_1465d3200 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465d3200 { union { struct class_1465d3200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d3200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3200) == 16, "");
struct s_1443256e0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443256e0_34) == 32, "");
struct s_144325780_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[7212];
    union { uint32_t f0x1cb8_32; float f0x1cb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325780_32) == 7356, "");
struct s_144325780_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144325780_33) == 8, "");

struct class_14659e650;
struct class_1465d31a0;
struct class_1465d3200;
struct s_14004dc20_0;
struct s_14002dec0_36;
struct s_140001440_32;

extern const uint8_t g_1465d31a0[];
extern const uint8_t g_1465d3200[];
extern uint64_t g_146cbe308;

int32_t class_1465d3260__vf4(uint64_t a1, struct s_1443256e0_1 *a2);
void sub_144325780(struct s_144325780_0 *a1);
struct class_1465d3200 *sub_144325810(void);
int8_t class_1465d3200__vf1(uint64_t a1, uint32_t a2);
void *class_1465d3200__vf2(uint64_t a1, void *a2);
int32_t class_1465d3200__vf4(uint64_t a1, struct s_14004dc20_0 *a2);
struct class_14659e650 *class_1465d3200__vf10(void);
struct class_1465d31a0 *sub_1443258e0(void);
int8_t class_1465d31a0__vf1(uint64_t a1, uint32_t a2);
void *class_1465d31a0__vf2(uint64_t a1, void *a2);
int32_t class_1465d31a0__vf4(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
