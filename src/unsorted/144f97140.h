#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f97180_0 s_1400fb0d0_1
#define s_144f97200_0 s_1400fb0d0_1
#define s_144f97250_0 s_1400fb0d0_1
#define s_144f97280_0 s_1400fb0d0_1
#define s_144f97180_32 s_143d45660_0
#define s_144f97250_32 s_144f97180_32
#define s_144f97280_32 s_144f97180_32
#define s_144f971b0_1 s_144f971b0_0

struct s_144f971b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f971b0_0) == 140, "");

struct s_1400fb0d0_1;
struct s_144f971b0_0;
struct s_144f971b0_0;
struct s_1400fb0d0_1;
struct s_1400fb0d0_1;
struct s_1400fb0d0_1;

uint64_t sub_144f97140(struct s_144f97250_0 *a1);
int8_t sub_144f97150(struct s_144f971b0_0 *a1, struct s_144f971b0_1 *a2);
struct s_144f97180_0 *sub_144f97160(struct s_144f97180_0 *a1);
void sub_144f97180(struct s_144f97180_0 *a1);
int8_t sub_144f971b0(struct s_144f971b0_0 *a1, struct s_144f971b0_1 *a2);
uint64_t sub_144f97200(struct s_144f97200_0 *a1);
uint64_t sub_144f97250(struct s_144f97250_0 *a1);
int32_t sub_144f97280(struct s_144f97280_0 *a1);

#ifdef __cplusplus
}
#endif
