#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14312ceb0_0 s_14023cbc0_0
#define s_14312cf00_32 s_14023cbc0_0
#define s_14312cfc0_0 s_14023cbc0_0
#define s_14312d920_0 s_14023cbc0_0
#define s_14312da80_0 s_14023cbc0_0
#define s_14312e920_32 s_14023cbc0_0
#define s_14312f180_0 s_14023cbc0_0
#define s_14312f1e0_32 s_14023cbc0_0
#define s_14312f2a0_0 s_14023cbc0_0
#define s_14312cfc0_32 s_14023d040_32
#define s_14312da80_34 s_14023d040_32
#define s_14312e920_33 s_14023d040_32
#define s_14312e920_0 s_14023dde0_0
#define s_14312e920_36 s_14023dde0_0
#define s_14312e920_37 s_14023dde0_0
#define s_14312ceb0_32 s_1402443d0_33
#define s_14312d920_32 s_1402443d0_33
#define s_14312f180_32 s_1402443d0_33
#define s_14312cfc0_33 s_14024c460_32
#define s_14312f2a0_35 s_14024c460_32
#define s_14312cfc0_34 s_140001550_33
#define s_14312cfc0_35 s_1400095e0_32
#define s_14312cfc0_36 s_140001550_33
#define s_14312cfc0_37 s_1402432d0_32
#define s_14312d920_33 s_14003aff0_32
#define s_14312da80_32 s_140001550_32
#define s_14312da80_33 s_142a85bf0_32
#define s_14312da80_35 s_1401ff740_32
#define s_14312da80_36 s_140245e50_0
#define s_14312da80_38 s_14024a040_34
#define s_14312da80_39 s_140001550_33
#define s_14312da80_40 s_140247060_32
#define s_14312da80_41 s_140082520_32
#define s_14312e920_34 s_1400b1780_35
#define s_14312e920_35 s_140659f30_49
#define s_14312ee40_0 s_140003fc0_0
#define s_14312ef70_0 s_14312ee40_0
#define s_14312ef70_1 s_1400095e0_32
#define s_14312f2a0_2 s_140003fc0_0
#define s_14312f2a0_3 s_140070be0_0
#define s_14312f2a0_32 s_1400095e0_32
#define s_14312f2a0_36 s_140001550_33

struct s_14312cf00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312cf00_0) == 40, "");
struct s_14312da80_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[120];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312da80_37) == 144, "");
struct s_14312da80_42 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312da80_42) == 44, "");
struct s_14312e920_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312e920_1) == 16, "");
struct s_14312f1e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312f1e0_0) == 24, "");
struct s_14312f2a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312f2a0_33) == 16, "");
struct s_14312f2a0_34 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312f2a0_34) == 256, "");

struct class_14659e650;
struct class_14671b038;
struct s_14023cbc0_0;
struct s_14312cf00_0;
struct s_14023cbc0_0;
struct s_14023cbc0_0;
struct s_14023cbc0_0;
struct s_14023dde0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_14023cbc0_0;
struct s_14312f1e0_0;
struct s_14023cbc0_0;
struct s_140003fc0_0;
struct s_140070be0_0;

extern const uint8_t g_1463cd824[];
extern uint64_t g_146de3a58;
extern uint8_t g_148002ccc;
extern uint32_t g_148002cd0;

void sub_14312ceb0(struct s_14312ceb0_0 *a1, void *a2, uint32_t a3, uint64_t a4);
int32_t sub_14312cf00(struct s_14312cf00_0 *a1, uint32_t a2);
void sub_14312cfc0(struct s_14312cfc0_0 *a1, uint32_t a2, uint64_t a3);
void sub_14312d920(struct s_14312d920_0 *a1, void *a2, uint32_t a3, uint32_t a4);
int32_t sub_14312da80(struct s_14312da80_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint8_t a9);
int32_t sub_14312e920(struct s_14312e920_0 *a1, struct class_14671b038 *a2, uint32_t a3);
void sub_14312edb0(void *a1);
void sub_14312edc0(uint32_t a1, void *a2, void *a3, uint32_t a4);
struct s_14312ee40_0 *sub_14312ee40(struct s_14312ee40_0 *a1, struct s_14312ef70_1 *a2);
void sub_14312ef70(struct s_14312ef70_0 *a1, struct s_14312ef70_1 *a2);
struct class_14659e650 *class_14671b038__vf1(void);
void sub_14312f180(struct s_14312f180_0 *a1, void *a2);
int32_t sub_14312f1e0(struct s_14312f1e0_0 *a1, uint32_t a2);
int8_t sub_14312f2a0(struct s_14312f2a0_0 *a1, uint32_t a2, struct s_14312f2a0_2 *a3, struct s_14312f2a0_3 *a4);

#ifdef __cplusplus
}
#endif
