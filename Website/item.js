const sel=sessionStorage.getItem("selectedProducts");
const value=JSON.parse(sel);

document.querySelector(".item-image").src = value.image;
document.querySelector(".item-type").textContent = value.type;
document.querySelector(".item-details").textContent = value.status + " " + value.color;
document.querySelector(".item-price").textContent = value.price;
document.querySelector(".item-desc").textContent = value.description;

let btnCart=document.querySelector(".btnCart");

btnCart.addEventListener("click", function addToCart(){

        window.location.href = "cart.html";


})


