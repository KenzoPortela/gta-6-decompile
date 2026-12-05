#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144de9760_0 s_1418e92d0_0
#define s_144de98b0_0 s_14022ee00_32
#define s_144de9f00_0 s_1400847e0_1
#define s_144dea0f0_0 s_140064f50_34
#define s_144dea7a0_0 s_140040ec0_34
#define s_144dea7a0_1 s_140006c10_32
#define s_144dea7a0_2 s_140006c10_32
#define s_144dea7a0_3 s_140006c10_32
#define s_144dead60_3 s_140001550_33
#define s_144deafb0_3 s_140001550_33
#define s_144deb200_3 s_140014c20_0
#define s_1418e92d0_0 s_14008e140_35

struct s_144dea280_0 {
    uint8_t _pad_0x0[157952];
    uint64_t f0x26900_64;
    uint64_t f0x26908_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dea280_0) == 157968, "");

struct s_14008e140_35;
struct s_14022ee00_32;
struct s_1400847e0_1;
struct s_140064f50_34;
struct s_144dea280_0;
struct s_140040ec0_34;
struct s_140006c10_32;
struct s_140006c10_32;
struct s_140006c10_32;
struct s_140001550_33;
struct s_140001550_33;
struct s_140014c20_0;

extern const v256_t g_14617d2e0;
extern const uint8_t g_14676d904[];
extern const uint8_t g_14676d91c[];
extern const uint8_t g_14676d934[];
extern const uint8_t g_14676d94c[];
extern const uint8_t g_14676d964[];

int32_t sub_144de9760(struct s_144de9760_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint8_t a6);
int32_t sub_144de98b0(struct s_144de98b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
int8_t sub_144de9f00(struct s_144de9f00_0 *a1);
void sub_144dea0f0(struct s_144dea0f0_0 *a1, void *a2, void *a3, int32_t a4);
int32_t sub_144dea190(struct s_144dea280_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7);
void sub_144dea210(void *a1, void *a2, void *a3, int32_t a4);
int32_t sub_144dea280(struct s_144dea280_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7);
int32_t sub_144dea7a0(struct s_144dea7a0_0 *a1, struct s_144dea7a0_1 *a2, struct s_144dea7a0_2 *a3, struct s_144dea7a0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7);
__regs_t sub_144dea8e0(void *a1, uint64_t a2, void *a3, void *a4);
__regs_t sub_144deab20(void *a1, uint64_t a2, void *a3, void *a4);
__regs_t sub_144dead60(void *a1, uint64_t a2, void *a3, struct s_144dead60_3 *a4);
__regs_t sub_144deafb0(void *a1, uint64_t a2, void *a3, struct s_144deafb0_3 *a4);
__regs_t sub_144deb200(void *a1, uint64_t a2, void *a3, struct s_144deb200_3 *a4);

#ifdef __cplusplus
}
#endif
