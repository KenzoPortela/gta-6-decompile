#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed2a00_32 s_140071870_0
#define s_144ed3070_0 s_140071870_0
#define s_144ed2f50_1 s_140071990_1
#define s_144ed2fc0_0 s_140071990_1
#define s_144ed2fd0_0 s_140071990_1
#define s_144ed2fe0_0 s_144ed2a00_34
#define s_144ed2a00_35 s_14395d500_35
#define s_144ed2a00_36 s_14395d7c0_32
#define s_144ed2a00_39 s_14395d7c0_32
#define s_144ed2e70_32 s_140001550_32
#define s_144ed2e70_33 s_140003a10_33
#define s_144ed2e70_34 s_14011b010_33
#define s_144ed2e70_35 s_140003a10_33
#define s_144ed2e70_36 s_140003a10_33
#define s_144ed3070_3 s_140004ce0_1
#define s_144ed3140_16 s_140003730_35
#define s_144ed3140_32 s_140003730_35

struct s_144ed2a00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed2a00_33) == 48, "");
struct s_144ed2a00_34 {
    uint8_t _pad_0x0[370];
    uint16_t f0x172_16;
    uint8_t _pad_0x174[134];
    uint16_t f0x1fa_16;
    uint16_t f0x1fc_16;
    uint8_t _pad_0x1fe[2];
    uint32_t f0x200_32;
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed2a00_34) == 517, "");
struct s_144ed2a00_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed2a00_37) == 48, "");
struct s_144ed2a00_38 {
    uint8_t _pad_0x0[370];
    uint16_t f0x172_16;
    uint8_t _pad_0x174[136];
    uint16_t f0x1fc_16;
    uint8_t _pad_0x1fe[2];
    uint32_t f0x200_32;
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed2a00_38) == 517, "");
struct s_144ed2f50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed2f50_0) == 20, "");
struct s_144ed3140_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64;
    uint16_t f0x110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed3140_0) == 274, "");

struct s_144ed2f50_0;
struct s_140071990_1;
struct s_140071990_1;
struct s_140071990_1;
struct s_144ed2a00_34;
struct s_140071870_0;
struct s_140004ce0_1;
struct s_144ed3140_0;
struct s_1456a39f0_0;

void sub_144ed2a00(void);
void sub_144ed2e70(void *a1);
void sub_144ed2f50(struct s_144ed2f50_0 *a1, struct s_144ed2f50_1 *a2);
void sub_144ed2fc0(struct s_144ed2fc0_0 *a1, uint32_t a2);
void sub_144ed2fd0(struct s_144ed2fd0_0 *a1, uint32_t a2);
void sub_144ed2fe0(struct s_144ed2fe0_0 *a1, uint64_t a2, void *a3, void *a4);
void sub_144ed3070(struct s_144ed3070_0 *a1, uint64_t a2, struct s_1456a39f0_0 *a3, struct s_144ed3070_3 *a4);
void sub_144ed3140(struct s_144ed3140_0 *a1);

#ifdef __cplusplus
}
#endif
