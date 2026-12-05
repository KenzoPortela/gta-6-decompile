#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14333cdd0_1 s_140001440_32
#define s_14333cdd0_2 s_140001440_32
#define s_14333cdd0_32 s_1400668b0_32
#define s_14333cdd0_33 s_1400019e0_34
#define s_14333cee0_32 s_14333cee0_16
#define s_14333cf50_0 s_1400f9670_0
#define s_14333cf50_32 s_140001440_34
#define s_14333d010_0 s_14034c5a0_0
#define s_14333d010_1 s_14034c5a0_0
#define s_14333d060_2 s_140001440_32
#define s_14333d060_32 s_140001440_32
#define s_14333d060_34 s_140201750_32
#define s_14333d060_35 s_140014c20_0
#define s_14333d150_2 s_140001440_32
#define s_14333d150_32 s_1400019e0_34

#define FD_SLOTS_class_1463f9320 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1463f9320_vtbl { FD_SLOTS_class_1463f9320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9320_vtbl) == 128, "");
#define FD_FIELDS_class_1463f9320 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; };
struct class_1463f9320 { union { struct class_1463f9320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f9320 
#ifdef __cplusplus
int8_t vf9(void *a2, struct s_140001440_32 *a3); void vf10(uint64_t a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9320) == 24, "");
struct s_14333cee0_16 {
    uint8_t _pad_0x0[3328];
    union { uint32_t f0xd00_32; float f0xd00_f32; };
    union { uint32_t f0xd04_32; float f0xd04_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333cee0_16) == 3336, "");
struct s_14333d060_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333d060_33) == 32, "");

struct class_1463f9320;
struct class_1463f93a0;
struct s_140001440_32;
struct s_140001440_32;
struct s_14333cee0_16;
struct s_1400f9670_0;
struct s_14034c5a0_0;
struct s_14034c5a0_0;
struct s_140001440_32;
struct s_140001440_32;

extern const uint8_t g_1463f9320[];

struct s_14333cee0_16 *sub_14333cee0(uint32_t a1, void *a2);
void sub_14333cf50(struct s_14333cf50_0 *a1);
void sub_14333d010(struct s_14333d010_0 *a1, struct s_14333d010_1 *a2);
void sub_14333d030(void);

#ifdef __cplusplus
}
#endif
