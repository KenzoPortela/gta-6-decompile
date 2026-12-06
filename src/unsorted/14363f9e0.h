#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14363fa70_0 s_140002c80_32
#define s_14363fab0_1 s_140068c00_35
#define s_14363fab0_32 s_1400189b0_35
#define s_14363fab0_34 s_1400189b0_35
#define s_14363fab0_35 s_1400189b0_35
#define s_14016e250_0 s_14016dc90_0
#define s_14016dc90_0 s_140001140_32

#define FD_SLOTS_class_14647e2f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647e2f0_vtbl { FD_SLOTS_class_14647e2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e2f0_vtbl) == 56, "");
#define FD_FIELDS_class_14647e2f0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14647e2f0 { union { struct class_14647e2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e2f0 
#ifdef __cplusplus
struct class_14647e2f0 * ctor(); struct class_14647e2f0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140068c00_35 *a2, struct s_140001140_32 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e2f0) == 24, "");
struct s_14363fab0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363fab0_33) == 32, "");

struct class_14647e2f0;
struct class_14659e650;
struct s_140001140_32;
struct s_140002c80_32;
struct s_140068c00_35;

extern const uint8_t g_14647e2f0[];
extern uint64_t g_146b6f540;

struct class_14647e2f0 *sub_14363f9e0(void);
void sub_14363fa10(uint64_t a1, struct class_14647e2f0 *a2);
uint64_t sub_14363fa70(struct s_14363fa70_0 *a1);
int8_t class_14647e2f0__vf3(uint64_t a1, uint32_t a2);
void *class_14647e2f0__vf4(uint64_t a1, void *a2);
struct class_14659e650 *class_14647e2f0__vf6(void);

#ifdef __cplusplus
}
#endif
