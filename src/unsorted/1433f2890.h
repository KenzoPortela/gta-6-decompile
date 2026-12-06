#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f2890_0 s_1400c6d90_0
#define s_1433f2ad0_0 s_1400c6d90_0
#define s_1433f2890_2 s_14132c260_43
#define s_1433f2890_32 s_140055dd0_32
#define s_1433f2890_33 s_14003d350_38
#define s_1433f2890_34 s_140c91f00_32
#define s_1433f2890_35 s_140001440_34
#define s_1433f2ad0_32 s_140002320_36
#define s_1433f2ad0_33 s_140c91f00_32

struct s_1433f29a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[17];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f29a0_32) == 26, "");

struct s_1400c6d90_0;
struct s_14132c260_43;
struct s_1400c6d90_0;

int32_t sub_1433f2890(struct s_1433f2890_0 *a1, uint64_t a2, struct s_1433f2890_2 *a3);
int8_t sub_1433f29a0(uint32_t a1, void *a2, void *a3);
int8_t sub_1433f29f0(void *a1);
int32_t sub_1433f2ad0(struct s_1433f2ad0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
