#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413adb80_34 s_1400016d0_33
#define s_1413adb80_32 s_1400095a0_32
#define s_1413adb80_33 s_1400cb1a0_38
#define s_1413adca0_32 s_1400095e0_35
#define s_1413adcd0_2 s_140001830_35
#define s_1413adcd0_32 s_140001550_32
#define s_1413adcd0_33 s_140001550_33
#define s_1413adcd0_42 s_140001550_33
#define s_1413adcd0_43 s_140001550_33
#define s_1413adcd0_44 s_140001550_33
#define s_1413adcd0_45 s_140001550_33
#define s_1413adcd0_47 s_1413adcd0_46
#define s_1413adcd0_48 s_1403a1c80_33
#define s_1413adcd0_49 s_1403a1c80_33
#define s_1413adcd0_50 s_1403a1c80_33
#define s_1413adcd0_51 s_1403a1c80_33
#define s_1413adcd0_52 s_1403a1c80_33
#define s_1413adcd0_53 s_1403a1c80_33

struct s_1413adcd0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_34) == 341, "");
struct s_1413adcd0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[76];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[180];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_35) == 341, "");
struct s_1413adcd0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_36) == 160, "");
struct s_1413adcd0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_37) == 48, "");
struct s_1413adcd0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_38) == 156, "");
struct s_1413adcd0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_39) == 144, "");
struct s_1413adcd0_40 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[95];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[34];
            uint16_t f0x9a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_40) == 156, "");
struct s_1413adcd0_41 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_41) == 144, "");
struct s_1413adcd0_46 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[70];
    uint16_t f0x4e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adcd0_46) == 80, "");

struct s_140001830_35;

extern v128_t g_147bdd1d8;
extern uint64_t g_147bdd1e8;
extern uint32_t g_147bdd1f0;

int32_t sub_1413adb80(uint64_t a1, struct s_1413adcd0_2 *a2);
void *sub_1413adca0(uint32_t a1);
int32_t sub_1413adcd0(uint64_t a1, uint64_t a2, struct s_1413adcd0_2 *a3);

#ifdef __cplusplus
}
#endif
