#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a4a5e0_0 s_14052f920_1
#define s_142a4a6b0_0 s_14052f920_1
#define s_142a4a9c0_0 s_14052f920_1
#define s_142a4a9e0_0 s_14052f920_1
#define s_142a4a6b0_1 s_14052fe70_1
#define s_142a4a6b0_32 s_140622d30_33
#define s_142a4a5e0_3 s_140623310_32
#define s_142a4a6b0_3 s_141517c30_1
#define s_142a4a520_1 s_140231120_60

#define FD_SLOTS_class_146319ab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146319ab0_vtbl { FD_SLOTS_class_146319ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319ab0_vtbl) == 40, "");
#define FD_FIELDS_class_146319ab0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146319ab0 { union { struct class_146319ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319ab0) == 16, "");
struct s_142a4a9e0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[22];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4a9e0_32) == 45, "");

struct s_140231120_60;
struct s_14052f920_1;
struct s_140623310_32;
struct s_14052f920_1;
struct s_14052fe70_1;
struct s_141517c30_1;
struct s_14052f920_1;
struct s_14052f920_1;

extern const uint8_t g_146319ab0[];
extern uint32_t g_146970138;
extern uint32_t g_147bc7db8;

int8_t class_146319a00__vf0(uint64_t a1, void *a2);
void *class_146319a00__vf1(uint64_t a1, void *a2);
int32_t class_146319a00__vf4(void);
void class_146319a00__vf8(uint64_t a1, struct s_142a4a520_1 *a2, uint64_t a3, uint8_t a4);
void sub_142a4a5e0(struct s_142a4a5e0_0 *a1, struct s_142a4a6b0_1 *a2, uint64_t a3, struct s_142a4a5e0_3 *a4, uint64_t a5, uint16_t a6, uint32_t a7, uint8_t a8);
void sub_142a4a6b0(struct s_142a4a6b0_0 *a1, struct s_142a4a6b0_1 *a2, uint32_t a3, struct s_142a4a6b0_3 *a4, uint64_t a5, uint16_t a6, uint8_t a7, uint32_t a8, uint8_t a9);
uint64_t sub_142a4a9a0(uint16_t a1, uint8_t a2);
void sub_142a4a9c0(struct s_142a4a9c0_0 *a1, uint8_t a2, uint8_t a3);
void sub_142a4a9e0(struct s_142a4a9e0_0 *a1, uint32_t a2, uint64_t a3);
int8_t class_146319ab0__vf0(uint64_t a1, void *a2);
void *class_146319ab0__vf1(uint64_t a1, void *a2);
void sub_142a4aeb0(void *a1);
void sub_142a4aec0(void *a1);

#ifdef __cplusplus
}
#endif
