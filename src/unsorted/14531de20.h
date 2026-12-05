#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14531de20_35 s_14005d3e0_42

struct s_14531de20_1 {
    uint8_t _pad_0x0[6240];
    uint64_t f0x1860_64;
    uint8_t _pad_0x1868[384];
    uint32_t f0x19e8_32;
    uint32_t f0x19ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531de20_1) == 6640, "");
struct s_14531de20_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531de20_33) == 140, "");
struct s_14531de20_34 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[12];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[28];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[12];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14531de20_34) == 508, "");
#define s_14531de20_32 class_1462e6510
#define s_14531e370_0 class_146696f80
#define s_14531de20_0 class_146727850

#define s_14531de20_0 class_146727850
struct class_146727850;
struct s_14531de20_1;
#define s_14531e370_0 class_146696f80
struct class_146696f80;

void sub_14531de20(struct s_14531de20_0 *a1, struct s_14531de20_1 *a2, void *a3);
void sub_14531e330(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_14531e370(struct s_14531e370_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
