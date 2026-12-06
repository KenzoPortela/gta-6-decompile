#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443fcc00_1 s_140096f50_160
#define s_1443fccd0_0 s_140567160_44
#define s_1443fccd0_32 s_140001440_32
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1466175b0 \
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
    fn_t vf10; \
    fn_t vf11__purecall;
struct class_1466175b0_vtbl { FD_SLOTS_class_1466175b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466175b0_vtbl) == 96, "");
#define FD_SLOTS_class_146617550 FD_SLOTS_class_1466175b0
struct class_146617550_vtbl { FD_SLOTS_class_146617550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146617550_vtbl) == 96, "");
#define FD_FIELDS_class_1466175b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_1466175b0 { union { struct class_1466175b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466175b0 
#ifdef __cplusplus
int8_t sub_1443fccd0(struct s_1400704c0_1 *a2, struct class_146600350 *a3, void *a4); uint64_t vf4(struct s_140096f50_160 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466175b0) == 32, "");
#define FD_FIELDS_class_146617550 FD_FIELDS_class_1466175b0 \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7]; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_146617550 { union { struct class_146617550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146617550 
#ifdef __cplusplus
int8_t vf11(void *a2, struct class_146600350 *a3, struct s_1443fce60_3 *a4); struct class_146617550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146617550) == 56, "");
struct s_1443fcc50_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443fcc50_3) == 24, "");
struct s_1443fcc50_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443fcc50_32) == 24, "");
struct s_1443fce60_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443fce60_3) == 24, "");
struct s_1443fce60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443fce60_32) == 24, "");

struct class_14659e650;
struct class_146600350;
struct class_146617550;
struct class_1466175b0;
struct class_146617610;
struct s_140096f50_160;
struct s_1443fcc50_3;
struct s_1443fce60_3;
struct s_1400704c0_1;

extern const uint8_t g_146617550[];
extern const uint8_t g_1466175b0[];
extern uint64_t g_146d17470;
extern uint64_t g_146d17528;
extern uint64_t g_146d17580;

int8_t class_146617610__vf1(uint64_t a1, uint32_t a2);
void *class_146617610__vf2(uint64_t a1, void *a2);
void *sub_1443fcbf0(uint64_t a1, void *a2);
struct class_14659e650 *class_146617610__vf10(void);
int8_t class_1466175b0__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1466175b0__vf10(void);
struct class_146617550 *sub_1443fcd70(void);
void sub_1443fcdb0(uint64_t a1, struct class_146617550 *a2);
int8_t class_146617550__vf1(uint64_t a1, uint32_t a2);
void *class_146617550__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146617550__vf10(void);

#ifdef __cplusplus
}
#endif
