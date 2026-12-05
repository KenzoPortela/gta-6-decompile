#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1418a5520.h"
#define s_142a478c0_1 s_1402ed250_34
#define s_142a478d0_1 s_1402ed250_34
#define s_142a478e0_0 s_1402af490_57
#define s_142a478e0_34 s_142a478e0_33
#define s_142a478e0_35 s_142a478e0_33
#define s_142a478e0_36 s_140014c20_0
#define s_142a479f0_1 s_1402bbcf0_32
#define s_142a479f0_32 s_142a478e0_33
#define s_142a479f0_33 s_142a478e0_33
#define s_142a479f0_34 s_142a478e0_33

#define FD_SLOTS_class_1463195e0 FD_SLOTS_class_14630e7f0
struct class_1463195e0_vtbl { FD_SLOTS_class_1463195e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463195e0_vtbl) == 176, "");
#define FD_FIELDS_class_1463195e0 FD_FIELDS_class_14630e7f0 \
    uint8_t _pad_0x10[8];
struct class_1463195e0 { union { struct class_1463195e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463195e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463195e0) == 24, "");
struct s_142a478e0_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a478e0_1) == 12, "");
struct s_142a478e0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a478e0_32) == 112, "");
struct s_142a478e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[1];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a478e0_33) == 102, "");

struct class_14631a360;
struct s_1402ed250_34;
struct s_1402ed250_34;
struct s_1402af490_57;
struct s_142a478e0_1;
struct s_1402bbcf0_32;

extern uint32_t g_14696fc70;
extern uint32_t g_14696fcf0;
extern uint32_t g_14696fe88;
extern uint32_t g_146970af8;
extern uint32_t g_147bc7d78;

int8_t class_14631a360__vf0(uint64_t a1, void *a2);
void *class_14631a360__vf1(uint64_t a1, void *a2);
int32_t sub_142a47860(void);
void sub_142a47870(uint64_t a1, uint64_t a2, void *a3);
void class_14631a360__vf7(uint64_t a1, struct s_142a478c0_1 *a2);
void class_14631a360__vf8(uint64_t a1, struct s_142a478d0_1 *a2);
int32_t sub_142a478e0(struct s_142a478e0_0 *a1, struct s_142a478e0_1 *a2, void *a3);
void class_1463195e0__vf8(uint64_t a1, struct s_142a479f0_1 *a2);
int8_t class_14630eb10__vf0(uint64_t a1, void *a2);
void *class_14630eb10__vf1(uint64_t a1, void *a2);
void sub_142a47ad0(void *a1);
void *class_1463195e0__vf1(uint64_t a1, void *a2);
void sub_142a47b00(void *a1);
void sub_142a47b10(void *a1);
int8_t class_1463195e0__vf0(uint64_t a1, void *a2);
int8_t sub_142a47b50(uint32_t a1);
void sub_142a47b80(void *a1);
int8_t class_14630e7f0__vf0(uint64_t a1, void *a2);
void sub_142a47bc0(void *a1);
void *class_14630e7f0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
