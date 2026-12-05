#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141939900_0 s_140674c70_0
#define s_141939a80_0 s_140674c70_0
#define s_1419398a0_0 s_140007210_32
#define s_141939a20_0 s_1419398a0_0
#define s_1419398a0_32 s_1400019e0_34
#define s_141939950_0 s_140003fc0_0
#define s_1419399b0_32 s_140002320_36
#define s_141939a20_32 s_1400019e0_34
#define s_141939dd0_32 s_140b0a600_32

struct s_141939ad0_32 {
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[4];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939ad0_32) == 1312, "");

struct s_140007210_32;
struct s_140674c70_0;
struct s_140003fc0_0;
struct s_140007210_32;
struct s_140674c70_0;

extern uint64_t g_14abcdcd8;

void sub_141939860(struct s_1419398a0_0 *a1, void *a2, uint64_t a3);
void sub_1419398a0(struct s_1419398a0_0 *a1, uint64_t a2, uint64_t a3);
void sub_1419398f0(void *a1, uint32_t a2);
void sub_141939900(struct s_141939900_0 *a1, void *a2, uint8_t a3);
int8_t sub_141939950(struct s_141939950_0 *a1, void *a2);
int32_t sub_1419399b0(uint32_t a1, void *a2, uint64_t a3);
void sub_141939a20(struct s_141939a20_0 *a1, uint64_t a2, uint64_t a3);
void sub_141939a70(void *a1, uint32_t a2);
void sub_141939a80(struct s_141939a80_0 *a1, void *a2, uint8_t a3);
void sub_141939ad0(uint64_t a1, uint32_t a2);
void sub_141939dd0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
