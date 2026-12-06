#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14363d3e0_3 s_140213530_1
#define s_14363d3e0_32 s_140051d40_34
#define s_14363d3e0_33 s_140014250_35
#define s_14363d3e0_34 s_140014250_35
#define s_14363d590_3 s_14005bce0_47
#define s_14363d590_32 s_140051d40_34
#define s_14363d590_33 s_140014250_35
#define s_14363d590_34 s_140014250_35

#define FD_SLOTS_class_14647ec30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647ec30_vtbl { FD_SLOTS_class_14647ec30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ec30_vtbl) == 56, "");
#define FD_FIELDS_class_14647ec30 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14647ec30 { union { struct class_14647ec30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ec30 
#ifdef __cplusplus
struct class_14647ec30 * ctor(); struct class_14647ec30 * deleting_dtor(uint32_t a2); void dtor(); void vf3(uint64_t a2, uint64_t a3, struct s_140213530_1 *a4, uint64_t a5); void vf4(uint64_t a2, uint64_t a3, struct s_14005bce0_47 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ec30) == 24, "");
struct s_14363d3e0_35 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[12];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363d3e0_35) == 452, "");

struct class_14647ec30;
struct class_14659e650;
struct s_140213530_1;
struct s_14005bce0_47;

extern const uint8_t g_14647ec30[];
extern uint64_t g_146b70c80;

struct class_14647ec30 *sub_14363d330(void);
void sub_14363d360(uint64_t a1, struct class_14647ec30 *a2);
int8_t sub_14363d3c0(uint64_t a1, uint32_t a2);
uint64_t sub_14363d3d0(void);
struct class_14659e650 *class_14647ec30__vf6(void);

#ifdef __cplusplus
}
#endif
