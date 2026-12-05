#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c5b00_0 s_140790350_3
#define s_1453c5b00_33 s_14002dec0_2
#define s_1453c5bf0_0 s_144dee9d0_44
#define s_1453c5c10_32 s_14024a040_34

struct s_1453c5b00_32 {
    uint8_t _pad_0x0[57712];
    uint32_t f0xe170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c5b00_32) == 57716, "");
struct s_1453c5c10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[57608];
    uint8_t f0xe154_8;
    uint8_t _pad_0xe155[15];
    uint32_t f0xe164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c5c10_0) == 57704, "");

struct s_140790350_3;
struct s_144dee9d0_44;
struct s_1453c5c10_0;

int32_t sub_1453c5a70(void);
int8_t sub_1453c5af0(uint64_t a1, uint32_t a2);
int32_t sub_1453c5b00(struct s_1453c5b00_0 *a1);
int8_t sub_1453c5bf0(struct s_1453c5bf0_0 *a1);
int32_t sub_1453c5c10(struct s_1453c5c10_0 *a1);

#ifdef __cplusplus
}
#endif
