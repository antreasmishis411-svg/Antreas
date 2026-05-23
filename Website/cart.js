const cart=localStorage.getItem("showProducts");
const value2=JSON.parse(cart);


if(value2) {
    document.querySelector(".cart-image").src = value2.image;
    document.querySelector(".cart-type").innerHTML = value2.type;
    document.querySelector(".cart-details").innerHTML = value2.color;
    document.querySelector(".cart-price").innerHTML = value2.price;


    let removeBtn = document.querySelector(".cart-remove");

    removeBtn.addEventListener("click", function removeItem() {


        localStorage.removeItem("showProducts");

        document.querySelector(".cart-image").style.display = "none";
        document.querySelector(".cart-details").style.display = "none";
        document.querySelector(".cart-price").style.display = "none";
        document.querySelector(".cart-type").style.display = "none";
        removeBtn.style.display = "none";

    })
}

else {
    document.querySelector(".cart-container")
        .innerHTML =
        "<h1>404</h1>" +
        "<p>The Cart is Empty! Please choose a product.</p>";
}
