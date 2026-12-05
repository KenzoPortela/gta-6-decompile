#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fde8a0_32 s_14012d550_32
#define s_144fde950_0 s_14012d550_32
#define s_144fdeb10_0 s_14012d550_32
#define s_144fde9b0_0 s_14057adb0_0
#define s_144fde830_32 s_1401338a0_32
#define s_144fde9b0_33 s_1400f9c40_32
#define s_144fde9e0_32 s_140001440_34
#define s_144fdeb30_32 s_140245e50_32
#define s_144fdebd0_32 s_1401338a0_32

struct s_144fde8f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fde8f0_0) == 36, "");
struct s_144fde9b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fde9b0_32) == 32, "");
struct s_144fdeb30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdeb30_33) == 64, "");
#define s_144fde8a0_0 class_1461f6560
#define s_144fdeaa0_0 class_1461f6560

struct s_1424d5200_0;
#define s_144fde8a0_0 class_1461f6560
struct class_1461f6560;
struct s_144fde8f0_0;
struct s_14012d550_32;
struct s_14057adb0_0;
#define s_144fdeaa0_0 class_1461f6560
struct class_1461f6560;
struct s_14012d550_32;

void sub_144fde830(void);
void sub_144fde8a0(struct s_144fde8a0_0 *a1);
void sub_144fde8f0(struct s_144fde8f0_0 *a1);
int32_t sub_144fde940(void *a1);
void sub_144fde950(struct s_144fde950_0 *a1);
void sub_144fde9b0(struct s_144fde9b0_0 *a1, void *a2);
uint128_t sub_144fde9e0(void *a1, uint32_t a2, void *a3);
uint128_t sub_144fdea70(void *a1, void *a2, void *a3);
void sub_144fdeaa0(struct s_144fdeaa0_0 *a1);
int8_t sub_144fdeb10(struct s_144fdeb10_0 *a1);
void sub_144fdeb30(uint32_t a1, void *a2);
void *sub_144fdebb0(uint32_t a1, void *a2, uint32_t a3);
void sub_144fdebc0(struct s_1424d5200_0 *a1);
void sub_144fdebd0(void);

#ifdef __cplusplus
}
#endif
