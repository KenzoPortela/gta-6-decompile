#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a788a0_1 s_1407d8c10_0
#define s_144a78d70_0 s_1407d8c10_0
#define s_144a78870_0 s_140a92bd0_0
#define s_144a78d70_32 s_140a92bd0_0
#define s_144a79270_40 s_140a92bd0_0
#define s_144a78d70_33 s_14156ef00_33
#define s_144a788a0_32 s_1400065c0_32
#define s_144a788a0_33 s_14000b0e0_35
#define s_144a78d70_34 s_140001440_32
#define s_144a78d70_35 s_140001440_32
#define s_144a78d70_36 s_140004330_32
#define s_144a78d70_38 s_140004330_32
#define s_144a790a0_16 s_1401457e0_32
#define s_144a790a0_33 s_1401457e0_40
#define s_144a790a0_34 s_1401457e0_32
#define s_144a790a0_36 s_1401457e0_40
#define s_144a790a0_37 s_1401457e0_32
#define s_144a79270_32 s_140001550_33
#define s_144a79270_33 s_1401338a0_32
#define s_144a79270_34 s_140001550_33
#define s_144a79270_35 s_140001550_33
#define s_144a79270_36 s_1401b6170_1
#define s_144a79270_38 s_140004330_32
#define s_144a79270_39 s_140001550_33
#define s_144a79270_41 s_140001550_33
#define s_144a79270_42 s_1402af490_44
#define s_144a79780_32 s_1401338a0_32
#define s_144a79870_32 s_140001550_33
#define s_144a79870_33 s_140450eb0_36

struct s_144a788a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[8];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a788a0_0) == 45, "");
struct s_144a790a0_32 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a790a0_32) == 240, "");
struct s_144a790a0_35 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a790a0_35) == 240, "");
#define s_144a79270_37 class_1461f7650
#define s_144a78d70_37 class_1462e6510

struct s_140a92bd0_0;
struct s_144a788a0_0;
struct s_1407d8c10_0;
struct s_1407d8c10_0;

extern uint8_t g_14a172c70[];
extern uint8_t g_14a172cfa[];
extern uint8_t g_14a17f9d0;

void sub_144a78870(struct s_144a78870_0 *a1, uint32_t a2);
int8_t sub_144a788a0(struct s_144a788a0_0 *a1, struct s_144a788a0_1 *a2);
int32_t sub_144a78d70(struct s_144a78d70_0 *a1);
void sub_144a79020(uint32_t a1);
void sub_144a79030(void);
int8_t sub_144a79090(void);
void sub_144a790a0(void *a1, uint64_t a2);
int8_t sub_144a79240(void);
int8_t sub_144a79250(void);
int8_t sub_144a79260(void);
void sub_144a79270(void);
uint64_t sub_144a79770(void *a1);
uint64_t sub_144a79780(uint32_t a1);
void sub_144a79870(uint32_t a1, uint8_t a2);
struct s_144a78870_0 *sub_144a79970(uint32_t a1);

#ifdef __cplusplus
}
#endif
