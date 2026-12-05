#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fca3c0_2 s_140254250_0
#define s_144fca3c0_1 s_140254250_1
#define s_144fcab50_2 s_1404b07d0_33
#define s_144fcacd0_0 s_14003d350_38

struct s_144fca3c0_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fca3c0_0) == 240, "");
struct s_144fca3c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[54];
            uint64_t f0x36_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fca3c0_32) == 62, "");
#define s_144fcabb0_0 class_1462e68f0

struct s_144fca3c0_0;
struct s_140254250_1;
struct s_140254250_0;
struct s_1404b07d0_33;
#define s_144fcabb0_0 class_1462e68f0
struct class_1462e68f0;
struct s_14003d350_38;

int32_t sub_144fca3c0(struct s_144fca3c0_0 *a1, struct s_144fca3c0_1 *a2, struct s_144fca3c0_2 *a3, uint16_t a4);
int32_t sub_144fcab50(uint64_t a1, uint8_t a2, struct s_144fcab50_2 *a3);
int8_t sub_144fcabb0(struct s_144fcabb0_0 *a1, uint128_t a2, void *a3, uint128_t a4);
uint64_t sub_144fcacd0(struct s_144fcacd0_0 *a1);

#ifdef __cplusplus
}
#endif
